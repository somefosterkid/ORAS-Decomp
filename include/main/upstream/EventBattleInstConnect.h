#ifndef INCLUDE_MAIN_UPSTREAM_EVENTBATTLEINSTCONNECT_H
#define INCLUDE_MAIN_UPSTREAM_EVENTBATTLEINSTCONNECT_H

// from lovinitvernon/oras-decomp (CC0), src/main/battleinst/EventBattleInstConnect.cpp: the classes of that file; names are guesses

class GameEvent {
public:
    virtual ~GameEvent();
};

// RTTI: battleinst::EventBattleInstConnect, a gamesystem::GameEvent. no member to destroy.
// its complete-object destructor (0x001E8388) is matched as a tiny function.
class EventBattleInstConnect : public gamesystem::GameEvent {
public:
    virtual ~EventBattleInstConnect();
};

#endif
