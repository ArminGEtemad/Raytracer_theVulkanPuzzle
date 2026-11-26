#include <GLFW/glfw3.h>
#include <cstdlib>
#include <exception>
#include <iostream>

// make a window
class Window {
public:
private:
};

// Making a Vulkan monolith for now and moving then into a structured RHI later
class VulkanMonolith {
public:
  void runBackend() {
    initApp();
    gameLoop();
    cleanupApp();
  }

private:
  GLFWwindow *window{nullptr};
  static constexpr int WIDTH = 500;
  static constexpr int HEIGHT = 200;

  void initApp() {
    glfwInit();

    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
    glfwWindowHint(
        GLFW_RESIZABLE,
        GLFW_FALSE); // to do later, too much distraction right now to set up a
    // resizable window before setting up the buffers

    window = glfwCreateWindow(WIDTH, HEIGHT, "Window", nullptr, nullptr);
  }

  void cleanupApp() {
    glfwDestroyWindow(window);
    glfwTerminate();
  }

  void gameLoop() {
    while (!glfwWindowShouldClose(window)) {
      glfwPollEvents();
    }
  }
};

int main() {

  std::cout << "Main runs" << "\n";
  VulkanMonolith vkRun;
  try {
    vkRun.runBackend();
  } catch (const std::exception &e) {
    std::cerr << e.what() << std::endl;
    return EXIT_FAILURE;
  }

  return EXIT_SUCCESS;
}
