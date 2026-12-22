
/* ==== FUN_00462cc0 @ 00462cc0 ==== 
 * signature: undefined4 __stdcall FUN_00462cc0(void)
 * body: 00462cc0-00462d88
 */

undefined4 FUN_00462cc0(void)

{
  int iVar1;
  
  if (DAT_00505d34 == 0) {
    DAT_00505d30 = LocalAlloc(0x40,0x400);
    if (DAT_00505d30 == (HLOCAL)0x0) {
      FUN_004611f0(s__s__d____error_not_enough_memory_0049a9d4);
    }
    if (8 < DAT_00499914) {
      FUN_00461040(s__s__d____16_bit_screen_mode__>_i_0049a9a4);
      DAT_00505d38 = 1;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_00505cc8 + 0x14))(DAT_00505cc8,0x44,DAT_00505d30,&DAT_00505d2c,0);
    if (iVar1 != 0) {
      FUN_00461460(iVar1);
      FUN_004611f0(s__s__d____could_not_create_a_pale_0049a978);
    }
    DAT_00505d34 = 1;
    FUN_00462d90(0);
    FUN_00462d90(1);
    FUN_00462d90(2);
  }
  return 0;
}


