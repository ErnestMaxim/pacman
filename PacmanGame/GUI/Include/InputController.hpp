#pragma once

#include <SFML/Window.hpp>
#include "IGameEngine.hpp"
#include <memory>

namespace Pacman {

    /// @brief Handles user input and translates to game commands
    class InputController {
    public:
        /// @brief Constructor
        /// @param gameEngine The game engine to control
        explicit InputController(std::shared_ptr<IGameEngine> gameEngine);
        
        /// @brief Process SFML event and update game
        /// @param event The event to process
        void ProcessEvent(const sf::Event& event);

    private:
        std::shared_ptr<IGameEngine> gameEngine_;
    };

} // namespace Pacman
