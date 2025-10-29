#include "TVSet.h"

static const int MinChannel = 1;
static const int MaxChannel = 99;

TVSet::TVSet() = default;

void TVSet::TurnOn()
{
    if (!on_)
    {
        on_ = true;
        current_channel_ = last_channel_;
    }
}

void TVSet::TurnOff()
{
    if (on_)
    {
        on_ = false;
        last_channel_ = current_channel_;
        current_channel_ = 0;
    }
}

void TVSet::SelectChannel(int channel)
{
    if (!on_)
    {
        return;
    }

    if (channel >= MinChannel && channel <= MaxChannel)
    {
        current_channel_ = channel;
        last_channel_ = channel;
    }
}

bool TVSet::IsOn() const
{
    return on_;
}

int TVSet::GetChannel() const
{
    return on_ ? current_channel_ : 0;
}
