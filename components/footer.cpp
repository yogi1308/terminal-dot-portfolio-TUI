#include <ftxui/component/component.hpp> 

using namespace ftxui;

Element FooterElement(std::string controls, std::string values)
{
    return hbox
    ({
        hbox
        ({
            text(controls) | color(Color::Default),
            text(values) | color(Color::GrayDark)
        })
    });
}

Element Footer(std::string tab) {
    if (tab == "about me")
    {
        return flexbox({FooterElement("a/e/p/c ", "jump tabs"), FooterElement("h/l, tab/shift+tab ", "cycle tabs"), FooterElement("q ", "quit")}, FlexboxConfig().Set(FlexboxConfig::JustifyContent::SpaceEvenly));
    }
    else if (tab == "experience" || tab == "projects")
    {
        return flexbox({FooterElement("j/k, ↓/↑ ", "navigate"), FooterElement("a/e/p/c ", "jump tabs"), FooterElement("h/l, tab/shift+tab ", "cycle tabs"), FooterElement("q ", "quit")}, FlexboxConfig().Set(FlexboxConfig::JustifyContent::SpaceEvenly));
    }
    else if (tab == "contact me")
    {
        return flexbox({FooterElement("enter ", "select"), FooterElement("j/k, ↓/↑ ", "navigate"), FooterElement("a/e/p/c ", "jump tabs"), FooterElement("h/l, tab/shift+tab ", "cycle tabs"), FooterElement("q ", "quit")}, FlexboxConfig().Set(FlexboxConfig::JustifyContent::SpaceEvenly));
    }
    else if (tab == "contact form")
    {
        return flexbox({FooterElement("tab/shift+tab ", "navigate"), FooterElement("ctrl+s ", "submit"), FooterElement("enter ", "newline"), FooterElement("esc ", "back")}, FlexboxConfig().Set(FlexboxConfig::JustifyContent::SpaceEvenly));
    }
    return text("");
}