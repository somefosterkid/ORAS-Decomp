//! 0x004FAFEC __sti__
#include "types.h"
#include "main/Unk_main_StaticInit_004FAFEC.h"

Unk_main_StartConfig data_006AA828(0x87, 8, 10, 2, 10, 14, 4, 4, 100, 10);
Unk_main_StartConfig data_006AA83C = data_006AA828;
Unk_main_ThreadHandle data_0062C674;
Unk_main_Ring data_006AAC50;
nn::srv::EventNotificationHandlerBase<nn::os::LightEvent> data_006AAD58;
nn::srv::EventNotificationHandlerBase<nn::os::LightEvent> data_006AAD6C;
Unk_main_ListHead_0062C67C data_0062C67C(0, 0);
s64 data_0062C688 = TimeSpan::FromMilliSeconds(1000).GetNanoSeconds();
s64 data_0062C690 = TimeSpan::FromMilliSeconds(20).GetNanoSeconds();
s64 data_0062C698 = TimeSpan::FromMilliSeconds(450).GetNanoSeconds();
s64 data_0062C6A0 = TimeSpan::FromMilliSeconds(2000).GetNanoSeconds();
s64 data_0062C6A8 = TimeSpan::FromMilliSeconds(100).GetNanoSeconds();
s32 data_0062C670 = (s32)(Unk_main_TanFIdx(42.666668f) * 256.0f);
