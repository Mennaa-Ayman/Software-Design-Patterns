#include "Abstract_Factory.hpp"

int main() {
    // Create Light Theme Factory
    GUIFactory* lightFactory = new LightThemeFactory();

    // Create UI elements for Light Theme
    Button* lightButton = lightFactory->createButton();
    Checkbox* lightCheckbox = lightFactory->createCheckbox();

    // Render Light Theme elements
    lightButton->render();
    lightCheckbox->render();

    delete lightButton;
    delete lightCheckbox;
    delete lightFactory;

    // Create Dark Theme Factory
    GUIFactory* darkFactory = new DarkThemeFactory();

    // Create UI elements for Dark Theme
    Button* darkButton = darkFactory->createButton();
    Checkbox* darkCheckbox = darkFactory->createCheckbox();

    // Render Dark Theme elements
    darkButton->render();
    darkCheckbox->render();

    delete darkButton;
    delete darkCheckbox;
    delete darkFactory;

    return 0;
}
