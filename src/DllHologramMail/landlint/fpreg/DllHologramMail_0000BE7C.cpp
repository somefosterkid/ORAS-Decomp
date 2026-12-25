//@flags: fpreg
//! DllHologramMail:0x0000BE7C sub_DllHologramMail_0000BE7C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"
#include "proto/sub_DllHologramMail_00000708.h"
#include "DllHologramMail/sub_DllHologramMail_00000608.h"
#include "DllHologramMail/sub_DllHologramMail_00000610.h"
#include "DllHologramMail/sub_DllHologramMail_000009B8.h"
#include "DllHologramMail/sub_DllHologramMail_000009D0.h"
#include "DllHologramMail/sub_DllHologramMail_00000D80.h"
#include "DllHologramMail/sub_DllHologramMail_00000D88.h"
#include "DllHologramMail/sub_DllHologramMail_00000D90.h"

extern "C" void sub_DllHologramMail_0000BE7C(Unk_DllHologramMail_AnimOwner *animOwner,void *ptr,void *ptr2,void *ptr3)
{
  void *ptr4;
  void *ptr5;
  Unk_DllHologramMail_Anim *anim;
  Unk_DllHologramMail_AnimList *animList;
  int count;
  int index;
  int index2;
  int count2;

  ptr4 = sub_DllHologramMail_00000708(ptr2,0);
  ptr5 = sub_DllHologramMail_00000708(ptr2,2);
  anim = sub_DllHologramMail_00000608(animOwner->m_10);
  animList = sub_DllHologramMail_00000610(animOwner->m_10);
  if (anim != 0) {
    index = 0;
    count = sub_DllHologramMail_000009B8(anim);
    if (0 < count) {
      do {
        sub_DllHologramMail_000009D0(anim,index,3);
        sub_DllHologramMail_00000D80(anim,index,6);
        index = index + 1;
        count = sub_DllHologramMail_000009B8(anim);
      } while (index < count);
    }
  } else {
    if (animList != 0) {
      count = 0;
      count2 = animList->Count();
      if (0 < count2) {
        do {
          anim = animList->Get((s16)count);
          if (anim != 0) {
            index2 = 0;
            index = sub_DllHologramMail_000009B8(anim);
            if (0 < index) {
              do {
                sub_DllHologramMail_000009D0(anim,index2,3);
                sub_DllHologramMail_00000D80(anim,index2,6);
                index2 = index2 + 1;
                index = sub_DllHologramMail_000009B8(anim);
              } while (index > index2);
            }
          }
          count = count + 1;
          count2 = animList->Count();
        } while (count2 > count);
      }
    }
  }
  sub_DllHologramMail_00000D88(ptr,ptr2,ptr3,ptr4,ptr5,animOwner->m_38,0);
  anim = sub_DllHologramMail_00000608(animOwner->m_10);
  animList = sub_DllHologramMail_00000610(animOwner->m_10);
  if (anim != 0) {
    index = 0;
    count = sub_DllHologramMail_000009B8(anim);
    if (0 < count) {
      do {
        sub_DllHologramMail_000009D0(anim,index,1);
        sub_DllHologramMail_00000D90(anim,index,5);
        index = index + 1;
        count = sub_DllHologramMail_000009B8(anim);
      } while (index < count);
    }
  } else {
    if (animList != 0) {
      count = 0;
      count2 = animList->Count();
      if (0 < count2) {
        do {
          anim = animList->Get((s16)count);
          if (anim != 0) {
            index2 = 0;
            index = sub_DllHologramMail_000009B8(anim);
            if (0 < index) {
              do {
                sub_DllHologramMail_000009D0(anim,index2,1);
                sub_DllHologramMail_00000D90(anim,index2,5);
                index2 = index2 + 1;
                index = sub_DllHologramMail_000009B8(anim);
              } while (index > index2);
            }
          }
          count = count + 1;
          count2 = animList->Count();
        } while (count2 > count);
      }
    }
  }
  sub_DllHologramMail_00000D88(ptr,ptr2,ptr3,ptr4,ptr5,animOwner->m_38,0);
  return;
}
