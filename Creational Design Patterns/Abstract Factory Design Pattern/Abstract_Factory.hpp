#ifndef GUI_FACTORY_HPP
#define GUI_FACTORY_HPP

#include <iostream>

// Abstract Button class
class Button {
public:
    virtual void render() const = 0;
    virtual ~Button() = default;
};

// Abstract Checkbox class
class Checkbox {
public:
    virtual void render() const = 0;
    virtual ~Checkbox() = default;
};

// Concrete Light Theme Button
class LightButton : public Button {
public:
    void render() const override;
};

// Concrete Dark Theme Button
class DarkButton : public Button {
public:
    void render() const override;
};

// Concrete Light Theme Checkbox
class LightCheckbox : public Checkbox {
public:
    void render() const override;
};

// Concrete Dark Theme Checkbox
class DarkCheckbox : public Checkbox {
public:
    void render() const override;
};

// Abstract Factory for GUI elements
class GUIFactory {
public:
    virtual Button* createButton() const = 0;
    virtual Checkbox* createCheckbox() const = 0;
    virtual ~GUIFactory() = default;
};

// Concrete Factory for Light Theme
class LightThemeFactory : public GUIFactory {
public:
    Button* createButton() const override;
    Checkbox* createCheckbox() const override;
};

// Concrete Factory for Dark Theme
class DarkThemeFactory : public GUIFactory {
public:
    Button* createButton() const override;
    Checkbox* createCheckbox() const override;
};

#endif // GUI_FACTORY_HPP
