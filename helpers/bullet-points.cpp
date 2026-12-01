#pragma once

#include <ftxui/dom/elements.hpp>

using namespace ftxui;

Element BulletPoints(std::string details) 
{
    return hbox({
        text("> ") | color(Color::RGB(2, 174, 240)),
        paragraph(details)
    }) | color(Color::Default);
}