#include <ftxui/dom/elements.hpp>
#include "../helpers/bullet-points.cpp"
#include "../components/sidebar.cpp"
#include "../components/navbar.cpp"

using namespace ftxui;

Element ProjectDetailPoints(std::string name)
{
    if (name == "Chip-8 Emulator") {
           return vbox({
               BulletPoints("Built an emulator in C that runs classic CHIP-8 games by recreating the system's memory, registers, and instructions."),
               BulletPoints("Used raylib to draw the screen, play sound, and read keyboard input."),
               BulletPoints("Added command-line options for the differences between CHIP-8 versions, so games written for different interpreters run correctly."),
               BulletPoints("Tested it with standard test programs and played games like Tetris, Pong, and Space Invaders."),
           });
    }
    if (name == "Ray Tracer") {
           return vbox({
               BulletPoints("Built a ray tracer in C from scratch, following Peter Shirley's Ray Tracing in One Weekend book and translating its C++ design into C, which simulates how light bounces off of various objects"),
               BulletPoints("Added matte, metal, and glass materials so the spheres reflect and bend light realistically."),
               BulletPoints("Added a movable camera with a depth-of-field blur, and smoothed jagged edges by averaging several samples per pixel."),
               BulletPoints("Rendered a scene of about 480 random spheres at 800×450 resolution."),
           });
       }
    if (name == "Artist Portfolio Platform") {
        return vbox({
            BulletPoints("Built and deployed a full-stack personal platform for an independent artist, unifying music, merchandise, blog, and donation features into a single site using React 19, TypeScript, Vite, and Tailwind CSS, hosted on Vercel"),
            BulletPoints("Implemented secure admin authentication with JWT to let the client manage all content (music, merch, blog posts) independently without exposing the site to unauthorized edits"),
            BulletPoints("Owned the project end-to-end, from architecture, frontend, backend API, and deployment. Took it from concept to a live production site for an external, non-technical client"),
            BulletPoints("Built a custom rich-text blog editor with Tiptap supporting images, video, code blocks, and tables, and integrated Cloudinary for automatic upload/organization of audio tracks, product photos, and cover art"),
            BulletPoints("Integrated third-party services like Formspree and stripe to handle contact and donation flows, cutting backend complexity while keeping a fully custom front-end experience")
        });
    }
    if (name == "NBA Network") {
        return vbox({
            BulletPoints("Built an interactive network visualization of NBA history using Graphology and SigmaJS, modeling NBA players as nodes and shared-team relationships as undirected weighted edges based on the number of seasons played together."),
            BulletPoints("Developed a Python data pipeline using nba_api to collect career and team-history data for NBA players, query team rosters by season, and generate player–teammate relationships while tracking completed and failed requests for recoverable data collection."),
            BulletPoints("Engineered a NetworkX graph-processing pipeline to construct the teammate network, calculate edge weights from shared seasons, and generate reproducible ForceAtlas2 layouts before exporting the graph to JSON for the web application."),
            BulletPoints("Implemented graph traversal and path-finding algorithms to identify shortest paths between players, paths of specific distances between two players, and paths of distances within a range"),
            BulletPoints("Developed interactive exploration tools with React, Zustand, and Tailwind, supporting player search, team/decade filtering, network-depth exploration, and graph-based metrics such as connectivity")
        });
    }
    if (name == "Google Drive Clone") {
        return vbox({
            BulletPoints("Developed a full-stack file storage application using Node.js, Express, and PostgreSQL (via Prisma ORM) to efficiently manage user data and complex file hierarchies."),
            BulletPoints("Integrated Cloudinary API for scalable cloud storage, enabling real-time uploads, folder management, and automatic categorization of assets into photos, videos, and documents."),
            BulletPoints("Implemented secure user authentication with Passport.js and deployed the application on a serverless architecture using Vercel and Neon for high availability and performance.")
        });
    }
    // else if (name == "Git Gemini Automation Shell Script")
    // {
    //     return vbox({
    //         BulletPoints("Wrote a shell script that automates git stage commit and push workflow by sending diffs to the Gemini CLI tool to generate context-aware commit messages to the staged files and pushing them."),
    //         BulletPoints("Integrated 60-second API timeouts and diff size validation to handle large changesets gracefully with manual fallback options."),
    //         BulletPoints("Implemented comprehensive error handling for API timeouts, authentication failures, and network issues with user-friendly troubleshooting messages.")
    //     });
    // }
    else if (name == "CLI Art Generator")
    {
        return vbox({
            BulletPoints("Developed a Python command-line tool to convert images from local files or web URLs into full-color ASCII art, with argparse to provide users with full control over output width, color modes, brightness/contrast, and inversion."),
            BulletPoints("Used Pillows library for Image Processing, Colorama to implement multiple color modes, shutil for terminal window data, requests for fetching image from url and argparse to process arguments passed by user using flags."),
            BulletPoints("Packaged the final script into standalone executables for both Windows (.exe), WSL and similar Ubuntu-based Linux systems using PyInstaller and published them on GitHub Releases."),
        });
    }
    // else if (name == "Resume/CV Builder")
    // {
    //     return vbox({
    //         BulletPoints("Engineered a responsive CV/Resume application with React.js, supporting real-time data validation and seamless user input for various resume sections."),
    //         BulletPoints("Designed and implemented reusable React components for modular resume creation, improving maintainability and scalability of the codebase."),
    //         BulletPoints("Leveraged modern React features (hooks, context API) to manage application state efficiently and ensure a cohesive user experience."),
    //         BulletPoints("Integrated print and PDF export capabilities, enabling users to download polished resumes directly from the browser."),
    //         BulletPoints("Ensured accessibility and cross-browser compatibility through semantic HTML and extensive CSS styling.")
    //     });
    // }
    else if (name == "Battleship")
    {
        return vbox({
            BulletPoints("Designed and implemented a classic Battleship game with both single-player (vs. Computer Algorithm) and two-player modes using JavaScript, HTML, and CSS"),
            BulletPoints("Engineered a modular game architecture featuring ship placement, turn-based attack logic, and win/loss detection."),
            BulletPoints("Developed intuitive drag-and-drop ship placement and orientation controls, enhancing user experience and game strategy."),
            BulletPoints("Built a custom computer algorithm opponent leveraging pattern-based attack logic and memory for realistic gameplay against the computer."),
            BulletPoints("Applied advanced DOM manipulation for real-time UI updates, including rematch functionality and seamless transition between game states."),
            BulletPoints("Implemented responsive interface with dynamic feedback for hits, misses, and sunk ships, ensuring clear in-game communication.")
        });
    }
    else if (name == "Portfolio TUI")
    {
        return vbox({
            BulletPoints("Developed an interactive Terminal User Interface (TUI) portfolio using C++ and the FTXUI library, featuring keyboard-driven navigation and a responsive layout."),
            BulletPoints("Made the TUI accessible globally by serving it via ssh and hosting it on a custom configured Microsoft Azure Virtual Machine"),
            BulletPoints("Integrated a functional contact form with input validation and asynchronous message dispatching using cURL and std::thread to maintain UI responsiveness."),
            BulletPoints("Configured GitHub Actions to automatically build the C++/CMake binary and deploy updates to the Azure VM on push, ensuring the live SSH-accessible portfolio stays up to date.")
        });
    }
    return text("");
}

Element ProjectDetails(std::string name, std::string date, std::string preview, std::string src, std::string stack)
{
    return vbox
        ({
            flexbox
            ({
                text(name) | color(Color::Default),
                text(date) | color(Color::GrayDark)
            }, FlexboxConfig().Set(FlexboxConfig::JustifyContent::SpaceBetween)),
            hbox
            ({
                text("[ preview ] "),
                paragraph(preview)
            }) | color(Color::GrayDark),
            hbox
            ({
                text("[   src   ] "),
                paragraph(src)
            }) | color(Color::GrayDark),
            hbox
            ({
                text("[  stack  ] "),
                paragraph(stack)
            }) | color(Color::GrayDark),

            separatorEmpty(),

            ProjectDetailPoints(name)
        });
}

Element Projects(int proj_tab) {

    std::string name, date, preview, src, stack;
    proj_tab = ((proj_tab % 8) + 8) % 8;

    switch (proj_tab) {
        case 0: name = "NBA Network" ; date = "August 2026" ; preview = "https://nba-network.vercel.app/" ; src = "https://github.com/yogi1308/nba-network" ; stack = "React | Python | Tailwind | Zustand | Graphology | SigmaJS | Network Theory | NetworkX | ForceAtlas2" ; break;
        case 1: name = "Artist Portfolio Platform" ; date = "July 2026" ; preview = "https://teej01.vercel.app/" ; src = "https://github.com/yogi1308/teej" ; stack = "React | TypeScript | Vite | Tailwind CSS | React Router | Motion | Formspree | Stripe | Vercel | PostgreSQL | ExpressJS | Prisma ORM" ; break;
        case 2: name = "Portfolio TUI" ; date = "January 2026" ; preview = "ssh portfolio@shreetejhadge.dev" ; src = "https://github.com/yogi1308/terminal-dot-portfolio-TUI" ; stack = "C++ | CMake | Microsoft Azure | Github Actions" ; break;
        case 3: name = "Google Drive Clone" ; date = "December 2025" ; preview = "https://file-uploader-orpin.vercel.app/" ; src = "https://github.com/yogi1308/basic-google-drive" ; stack = "Node.js | Express | PostgreSQL | Prisma ORM | ejs | Cloudinary" ; break;
        case 4: name = "Ray Tracer" ; date = "October 2026" ; preview = "N/A" ; src = "https://github.com/yogi1308/basic-google-drive" ; stack = "C | MakeFIle | Graphics Programming | Linear Algebra" ; break;
        case 5: name = "Chip-8 Emulator" ; date = "October 2026" ; preview = "N/A" ; src = "https://github.com/yogi1308/basic-google-drive" ; stack = "C | MakeFIle | Raylib | Emulation | Computer Architecture | Low-Level Programming" ; break;
        // case 5: name = "Git Gemini Automation Shell Script" ; date = "November 2025" ; preview = "N/A" ; src = "https://github.com/yogi1308/shell-scripts" ; stack = "Bash Script | Gemini API | Git" ; break;
        case 6: name = "CLI Art Generator" ; date = "November 2025" ; preview = "N/A" ; src = "https://github.com/yogi1308/cli-art" ; stack = "Python | OpenCV | Pillow | Colorama" ; break;
        // case 6: name = "Resume/CV Builder" ; date = "June 2025" ; preview = "https://sunny-fudge-81c254.netlify.app/" ; src = "https://github.com/yogi1308/cv-application" ; stack = "React.js | HTML | CSS | Vite" ; break;
        case 7: name = "Battleship" ; date = "May 2025" ; preview = "https://yogi1308.github.io/battleship/" ; src = "https://github.com/yogi1308/battleship" ; stack = "JavaScript | HTML | CSS | Webpack | Jest | TDD | Babel" ; break;
    }

    std::string my_tabs[] = {
        "NBA Network",
        "Artist Portfolio Platform",
        "Portfolio TUI",
        "Google Drive Clone",
        "Ray Tracer",
        "Chip-8 Emulator",
        // "Git Gemini Automation Shell Script",
        "CLI Art Generator",
        // "Resume/CV Builder"
        "Battleship"
    };

    return hbox
    ({
        Sidebar(my_tabs, proj_tab, 8),
        separatorEmpty(),
        separator(),
        separatorEmpty(),
        ProjectDetails(name, date, preview, src, stack) | flex
    });
}
