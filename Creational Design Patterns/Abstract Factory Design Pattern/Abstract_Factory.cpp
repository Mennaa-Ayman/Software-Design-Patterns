#include "Abstract_Factory.hpp"

void LightButton::render() const {
    std::cout << "Rendering a light-themed button.\n";
}

// DarkButton Implementation
void DarkButton::render() const {
    std::cout << "Rendering a dark-themed button.\n";
}

// LightCheckbox Implementation
void LightCheckbox::render() const {
    std::cout << "Rendering a light-themed checkbox.\n";
}

// DarkCheckbox Implementation
void DarkCheckbox::render() const {
    std::cout << "Rendering a dark-themed checkbox.\n";
}

// LightThemeFactory Implementation
Button* LightThemeFactory::createButton() const {
    return new LightButton();
}

Checkbox* LightThemeFactory::createCheckbox() const {
    return new LightCheckbox();
}

// DarkThemeFactory Implementation
Button* DarkThemeFactory::createButton() const {
    return new DarkButton();
}

Checkbox* DarkThemeFactory::createCheckbox() const {
    return new DarkCheckbox();
}
