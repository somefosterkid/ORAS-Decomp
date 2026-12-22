// tables of the four block getters (0x0016BC00, 0x0016BC7C, 0x00176E84, 0x0016BCFC)
#ifndef INCLUDE_MAIN_POKEPARABLOCKORDER_H
#define INCLUDE_MAIN_POKEPARABLOCKORDER_H

#include "main/PokeParaCoreData.h"

extern const u8 data_005B3D14[32][4];           // [order][block A..D]: the block's place in PokeParaCoreData::blocks
// what a reader of a broken record gets, block by block
extern PokeParaBlockA data_00694434;
extern PokeParaBlockB data_0069446C;
extern PokeParaBlockC data_006944A4;
extern PokeParaBlockD data_006944DC;
// what a writer to a broken record gets
extern PokeParaBlockA data_00694530;
extern PokeParaBlockB data_00694568;
extern PokeParaBlockC data_006945A0;
extern PokeParaBlockD data_006945D8;

#endif
