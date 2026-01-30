#pragma once

# include "Event.hpp"
# include <string>
# include <map>

namespace One {
namespace Events {
/**
 * @brief Event store utility
 * Helps in building common events
 */
class Store
{
	public:
		static Event	&get(const EventType &type);
		static Event	createWindowCloseEvent();
		static Event	createWindowResizeEvent(int width, int height);
		static Event	createKeyPressedEvent(int keycode, bool repeat);
		static Event	createMouseMovedEvent(int x, int y);
	
		static void	initialize();
		
	private:
		Store() = default;
		~Store() = default;
		Store(const Store&) = delete;
		Store& operator=(const Store&) = delete;
		
		static std::map<EventType, Event>	m_events;

};
} // namespace Events
} // namespace One
