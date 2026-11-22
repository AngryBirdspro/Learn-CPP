```
clang++ window_with_audio.cpp -o vulkan_audio_app -std=c++20 -I$VULKAN_SDK/include -L$VULKAN_SDK/lib -I/opt/homebrew/include -L/opt/homebrew/lib -I/opt/homebrew/opt/openal-soft/include -L/opt/homebrew/opt/openal-soft/lib -lvulkan -lglfw -lopenal -framework Cocoa -framework IOKit -framework QuartzCore
```
