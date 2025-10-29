#include "TVSet.h"
#include <iostream>
#include <string>
#include <sstream>

const std::string MsgTvOn = "TV is turned on";
const std::string MsgTvOff = "TV is turned off";
const std::string MsgChannelTo = "Channel switched to: ";
const std::string MsgChannelIs = "Channel is: ";
const std::string MsgError = "ERROR";

const std::string CmdTurnOn = "TurnOn";
const std::string CmdTurnOff = "TurnOff";
const std::string CmdSelectChannel = "SelectChannel";
const std::string CmdInfo = "Info";

static const int MinChannel = 1;
static const int MaxChannel = 99;

int main()
{
    TVSet tv;
    std::string line;
    while (std::getline(std::cin, line))
    {
        std::istringstream iss(line);
        std::string cmd;
        iss >> cmd;

        if (cmd == CmdTurnOn)
        {
            tv.TurnOn();
            std::cout << MsgTvOn << std::endl;
        }
        else if (cmd == CmdTurnOff)
        {
            tv.TurnOff();
            std::cout << MsgTvOff << std::endl;
        }
        else if (cmd == CmdSelectChannel)
        {
            int ch;
            if (!(iss >> ch) || ch < MinChannel || ch > MaxChannel)
            {
                std::cout << MsgError << std::endl;
            }
            else
            {
                tv.SelectChannel(ch);
                std::cout << MsgChannelTo << ch << std::endl;
            }
        }
        else if (cmd == CmdInfo)
        {
            if (!tv.IsOn())
            {
                std::cout << MsgTvOff << std::endl;
            }
            else
            {
                std::cout << MsgTvOn << std::endl;
                std::cout << MsgChannelIs << tv.GetChannel() << std::endl;
            }
        }
        else if (!cmd.empty())
        {
            std::cout << MsgError << std::endl;
        }
    }

    return 0;
}
