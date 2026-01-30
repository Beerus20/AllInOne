#include "../../include/core/Application.hpp"
#include "../../include/utils/Logger.hpp"
#include "../../include/backends/SDLRenderer.hpp"

namespace One {
namespace Core {

Application& Application::getInstance() {
    static Application instance;
    return (instance);
}

bool Application::initialize(const Config& config) {
    (void)config;
    LOG_INFO("Initializing application...");

    // TODO: Initialize renderer based on config
	m_renderer = std::make_unique<One::Backends::SDLRenderer>();
    // TODO: Initialize plugin manager
    // TODO: Initialize event manager
    // TODO: Initialize resource manager
    // TODO: Initialize UI system

	m_renderer->initialize();
	m_eventManager = std::make_unique<Events::EventManager>();
	m_eventManager->subscribe(Events::EventType::WindowClose, this);
    LOG_INFO("Application initialized successfully");
    return (true);
}

void Application::run() {
    LOG_INFO("Running application...");
    m_running = true;

    while (m_running) {
        // TODO: Handle events
		m_eventManager->processQueue();
        // TODO: Update plugins
        // TODO: Update UI
        // TODO: Render
		m_eventManager->queueEvent(m_renderer->pollEvent());
    }
}

void	Application::onEvent(const Events::Event &event)
{
	if (event.getType() == Events::EventType::WindowClose)
		m_running = false;
}

void Application::shutdown() {
    LOG_INFO("Shutting down application...");
    m_running = false;

    // TODO: Cleanup all systems
    
    LOG_INFO("Application shutdown complete");
}

} // namespace Core
} // namespace One
