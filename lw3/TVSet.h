#pragma once

#ifndef TVSET_H
#define TVSET_H

static constexpr int hMinChannel = 1;

class TVSet
{
public:
    TVSet();
    void TurnOn();
    void TurnOff();
    void SelectChannel(int channel);

    bool IsOn() const;
    int  GetChannel() const;

private:
    bool on_{ false };
    int  current_channel_{ 0 };
    int  last_channel_{ hMinChannel };
};

#endif
