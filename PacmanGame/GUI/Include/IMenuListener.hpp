#pragma once

namespace Pacman {

    /// @brief Interface for menu event callbacks
    class IMenuListener {
    public:
        virtual ~IMenuListener() = default;
        
        /// @brief Called when the Play button is selected
        virtual void OnPlaySelected() = 0;
        
        /// @brief Called when the Quit button is selected
        virtual void OnQuitSelected() = 0;
    };

} // namespace Pacman
