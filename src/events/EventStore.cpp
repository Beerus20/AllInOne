#include "../../include/events/EventStore.hpp"

namespace One {
namespace Events {

std::map<EventType, Event>	Store::m_events;

Event	&Store::get(const EventType &type)
{
	return (m_events[type]);

}

Event	Store::createWindowCloseEvent()
{
	Event event(EventType::WindowClose);
	return (event);
}

Event	Store::createWindowResizeEvent(int width, int height)
{
	Event event(EventType::WindowResize);
	event.setData<int>("width", width);
	event.setData<int>("height", height);
	return (event);
}

Event	Store::createKeyPressedEvent(int keycode, bool repeat)
{
	Event event(EventType::KeyPressed);
	event.setData<int>("keycode", keycode);
	event.setData<bool>("repeat", repeat);
	return (event);
}

Event	Store::createMouseMovedEvent(int x, int y)
{
	Event event(EventType::MouseMoved);
	event.setData<int>("x", x);
	event.setData<int>("y", y);
	return (event);
}

void	Store::initialize()
{
	m_events[EventType::None] = Event(EventType::None);
	m_events[EventType::WindowClose] = createWindowCloseEvent();
	m_events[EventType::WindowResize] = createWindowResizeEvent(800, 600);
	m_events[EventType::KeyPressed] = createKeyPressedEvent(0, false);
	m_events[EventType::MouseMoved] = createMouseMovedEvent(0, 0);
}

}
}