
/* ==== FUN_00467650 @ 00467650 ==== 
 * signature: undefined4 __stdcall FUN_00467650(void)
 * body: 00467650-00467718
 */

undefined4 FUN_00467650(void)

{
  int iVar1;
  
  if (DAT_0050d6ac == 0) {
    DAT_0050d6a8 = LocalAlloc(0x40,0x400);
    if (DAT_0050d6a8 == (HLOCAL)0x0) {
      FUN_00465b80(s__s__d____error_not_enough_memory_004a208c);
    }
    if (8 < DAT_004a0fcc) {
      FUN_004659d0(s__s__d____16_bit_screen_mode__>_i_004a205c);
      DAT_0050d6b0 = 1;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_0050d640 + 0x14))(DAT_0050d640,0x44,DAT_0050d6a8,&DAT_0050d6a4,0);
    if (iVar1 != 0) {
      FUN_00465df0(iVar1);
      FUN_00465b80(s__s__d____could_not_create_a_pale_004a2030);
    }
    DAT_0050d6ac = 1;
    FUN_00467720(0);
    FUN_00467720(1);
    FUN_00467720(2);
  }
  return 0;
}


