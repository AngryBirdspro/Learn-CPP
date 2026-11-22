#include <iostream>
#include <vector>
#include <cstdlib>
#include <vulkan/vulkan.h>
#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>
#include <AL/al.h>
#include <AL/alc.h>

int main() {
    // --- 1. INITIALIZE GLFW & VULKAN WINDOW ---
    if (!glfwInit()) {
        std::cerr << "Failed to initialize GLFW\n";
        return EXIT_FAILURE;
    }
    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
    GLFWwindow* window = glfwCreateWindow(800, 600, "Vulkan + OpenAL (C++)", nullptr, nullptr);
    if (!window) {
        std::cerr << "Failed to create GLFW window\n";
        glfwTerminate();
        return EXIT_FAILURE;
    }

    // --- 2. INITIALIZE VULKAN INSTANCE & SURFACE ---
    VkApplicationInfo appInfo{};
    appInfo.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;
    appInfo.pApplicationName = "Vulkan Audio App";
    appInfo.apiVersion = VK_API_VERSION_1_2;

    uint32_t glfwExtensionCount = 0;
    const char** glfwExtensions = glfwGetRequiredInstanceExtensions(&glfwExtensionCount);
    std::vector<const char*> extensions(glfwExtensions, glfwExtensions + glfwExtensionCount);
    extensions.push_back("VK_KHR_portability_enumeration");

    VkInstanceCreateInfo createInfo{};
    createInfo.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
    createInfo.pApplicationInfo = &appInfo;
    createInfo.enabledExtensionCount = static_cast<uint32_t>(extensions.size());
    createInfo.ppEnabledExtensionNames = extensions.data();
    createInfo.flags |= VK_INSTANCE_CREATE_ENUMERATE_PORTABILITY_BIT_KHR;

    VkInstance instance;
    if (vkCreateInstance(&createInfo, nullptr, &instance) != VK_SUCCESS) {
        std::cerr << "Failed to create Vulkan instance!\n";
        return EXIT_FAILURE;
    }

    VkSurfaceKHR surface;
    if (glfwCreateWindowSurface(instance, window, nullptr, &surface) != VK_SUCCESS) {
        std::cerr << "Failed to create window surface!\n";
        vkDestroyInstance(instance, nullptr);
        return EXIT_FAILURE;
    }
    std::cout << "[Vulkan] Window and Surface created successfully!\n";

    // --- 3. INITIALIZE OPENAL ---
    ALCdevice* device = alcOpenDevice(nullptr);
    if (!device) {
        std::cerr << "Failed to open OpenAL audio device!\n";
    } else {
        ALCcontext* context = alcCreateContext(device, nullptr);
        if (!alcMakeContextCurrent(context)) {
            std::cerr << "Failed to make OpenAL context current!\n";
        } else {
            std::cout << "[OpenAL] Audio initialized successfully!\n";
            std::cout << "[OpenAL] Renderer: " << alGetString(AL_RENDERER) << "\n";
        }
    }

    // --- 4. MAIN LOOP ---
    std::cout << "Entering main loop. Close the window to exit.\n";
    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents();
    }

    // --- 5. CLEANUP ---
    // Cleanup OpenAL
    ALCcontext* currentContext = alcGetCurrentContext();
    if (currentContext) {
        alcMakeContextCurrent(nullptr);
        alcDestroyContext(currentContext);
    }
    if (device) {
        alcCloseDevice(device);
    }
    std::cout << "[OpenAL] Cleaned up.\n";

    // Cleanup Vulkan & GLFW
    vkDestroySurfaceKHR(instance, surface, nullptr);
    vkDestroyInstance(instance, nullptr);
    glfwDestroyWindow(window);
    glfwTerminate();
    std::cout << "[Vulkan] Cleaned up. Exiting cleanly.\n";

    return EXIT_SUCCESS;
}
