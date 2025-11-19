#pragma once

#include <SFML/Graphics.hpp>
#include "IMenuListener.hpp"
#include <memory>
#include <string>

namespace Pacman {

    /// @brief Main menu screen with keyboard and mouse navigation
    class MenuScreen {
    public:
        /// @brief Constructor
        /// @param listener Menu event listener
        explicit MenuScreen(std::shared_ptr<IMenuListener> listener);
        
        /// @brief Load menu assets (fonts)
        /// @param assetPath Path to assets directory
        /// @return True if assets loaded successfully
        bool LoadAssets(const std::string& assetPath);
        
        /// @brief Handle SFML events
        /// @param event The event to handle
        void HandleEvent(const sf::Event& event);
        
        /// @brief Render the menu
        /// @param window The window to render to
        void Render(sf::RenderWindow& window);
        
        /// @brief Check if close was requested
        /// @return True if window should close
        bool ShouldClose() const { return requestClose_; }

    private:
        void UpdateSelection(int delta);
        void UpdateLayout(sf::RenderWindow& window);

        std::shared_ptr<IMenuListener> listener_;

        // UI elements
        sf::Font font_;
        sf::Text titleText_;
        sf::Text playText_;
        sf::Text quitText_;

        int selectedIndex_ = 0; // 0: Play, 1: Quit
        bool requestClose_ = false;

        // Button bounding boxes for mouse support
        sf::FloatRect playRect_{};
        sf::FloatRect quitRect_{};
    };

} // namespace Pacman
