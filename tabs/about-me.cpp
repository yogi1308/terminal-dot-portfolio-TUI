#include <ftxui/dom/elements.hpp>
#include <sstream> // <--- REQUIRED: Needed to split the string
#include <vector>
#include "../helpers/bullet-points.cpp"

using namespace ftxui;

Element Skills()
{
    auto accent = Color::RGB(77, 163, 255);
    return vbox
    ({
        text("Skills") | color(accent) | bold,
        separator(),
        vbox
        ({
            hbox
            ({
                text("[ languages ] ") | color(accent),
                flexbox
                ({
                    text("C ") | color(Color::Default),
                    BulletPoints("C++  "),
                    BulletPoints("Python  "),
                    BulletPoints("Java  "),
                    BulletPoints("JavaScript  "),
                    BulletPoints("TypeScript  ")
                }, FlexboxConfig().Set(FlexboxConfig::Wrap::Wrap))
            }), separatorEmpty(),
            hbox
            ({
                text("[ frontend  ] ") | color(accent),
                flexbox
                ({
                    text("ReactJS ") | color(Color::Default),
                    BulletPoints("TailwindCSS  "),
                    BulletPoints("HTML  "),
                    BulletPoints("CSS  "),
                    BulletPoints("Zustand ")
                }, FlexboxConfig().Set(FlexboxConfig::Wrap::Wrap))
            }), separatorEmpty(),
            hbox
            ({
                text("[ backend   ] ") | color(accent),
                flexbox
                ({
                    text("NodeJS ") | color(Color::Default),
                    BulletPoints("ExpressJS  "),
                    BulletPoints("PostgreSQL  "),
                    BulletPoints("Prisma ORM  "),
                    BulletPoints("API Integration  ")
                }, FlexboxConfig().Set(FlexboxConfig::Wrap::Wrap))
            }), separatorEmpty(),
            hbox
            ({
                text("[ systems   ] ") | color(accent),
                flexbox
                ({
                    text("Systems Programming ") | color(Color::Default),
                    BulletPoints("Computer Architecture  "),
                }, FlexboxConfig().Set(FlexboxConfig::Wrap::Wrap))
            }), separatorEmpty(),
            hbox
            ({
                text("[ tools     ] ") | color(accent),
                flexbox
                ({
                    text("Git ") | color(Color::Default),
                    BulletPoints("Linux  "),
                    BulletPoints("Windows  "),
                    BulletPoints("CMake  "),
                    BulletPoints("GitHub Actions  "),
                    BulletPoints("Oracle  "),
                    BulletPoints("Jest"),
                    BulletPoints("Bash")
                }, FlexboxConfig().Set(FlexboxConfig::Wrap::Wrap))
            })
        })
    });
}

Element RenderLines(std::string art) // Splits a multi-line string into a vertical box of individual text elements.
{
    std::vector<Element> lines;
    std::stringstream ss(art);
    std::string line;
    while (std::getline(ss, line))
    {
        lines.push_back(text(line));
    }
    return vbox(lines);
}

ftxui::Element AboutMe()
{
    // Your ASCII Art (Raw String)
    std::string name_ascii = 
    R"(███████╗██╗  ██╗██████╗ ███████╗███████╗████████╗███████╗      ██╗    
██╔════╝██║  ██║██╔══██╗██╔════╝██╔════╝╚══██╔══╝██╔════╝      ██║    
███████╗███████║██████╔╝█████╗  █████╗     ██║   █████╗        ██║    
╚════██║██╔══██║██╔══██╗██╔══╝  ██╔══╝     ██║   ██╔══╝  ██    ██║    
███████║██║  ██║██║  ██║███████╗███████╗   ██║   ███████╗╚█████╔╝    
╚══════╝╚═╝  ╚═╝╚═╝  ╚═╝╚══════╝╚══════╝   ╚═╝   ╚══════╝ ╚════╝    
                                                                     
██╗  ██╗ █████╗ ██████╗  ██████╗ ███████╗                            
██║  ██║██╔══██╗██╔══██╗██╔════╝ ██╔════╝                            
███████║███████║██║  ██║██║  ███╗█████╗                              
██╔══██║██╔══██║██║  ██║██║   ██║██╔══╝                              
██║  ██║██║  ██║██████╔╝╚██████╔╝███████╗                            
╚═╝  ╚═╝╚═╝  ╚═╝╚═════╝  ╚═════╝ ╚══════╝                            
)";

    return vbox
    ({
        hbox
        ({
            RenderLines(name_ascii) | color(Color::RGB(77, 163, 255)),
            Skills()
        }),
        text(""),
        paragraph("YOOOOO!!!!👋, I'm Shreetej Hadge. I'm currently a Computer Science Student at Arizona State University in my Junior Year. I like building cool projects, and learning more about the vast, endless field of Computer Science and Software Engineering. Currently, I am working a lot with C and also studying about machine learning while doing some web dev from time to time. I am also highly interested in Systems Programming, Embedded Systems, and Data Science (especially Sports Analytics).\n\nWhen I am not working most of my time goes in my .dotfiles and playing with my configs, exploring cool projects, trying out tools and interesting projects.\n\nApart from that when I'm not on my computer, I spend my time swimming, watching basketball, catching up to the latest shows and movies and reading some manga. My goal is to simply build cool stuff and do cool things") | color(Color::Default)
    });
}