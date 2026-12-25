#ifndef INCLUDE_DLLUSGYMFLIGHT_GYMFLIGHTMODEL_H
#define INCLUDE_DLLUSGYMFLIGHT_GYMFLIGHTMODEL_H
#include "types.h"

// the model of one block (slot 1, the deleting destructor, is all that is called here)
struct GymFlightModel {
    virtual void vf0();
    virtual void Destroy();
};
// what sub_DllUSGymFlight_00000230 returns (only +0x34 is read)
struct GymFlightCamField {
    u8 unk_0[0x34];
    void *m_34;
};

#endif
