
/* ==== FUN_0042f4c0 @ 0042f4c0 ==== 
 * signature: undefined4 __stdcall FUN_0042f4c0(void)
 * body: 0042f4c0-0042f57f
 */

undefined4 FUN_0042f4c0(void)

{
  int iVar1;
  
  if (DAT_00482f44 == 0) {
    DAT_00482f40 = LocalAlloc(0x40,0x400);
    if (DAT_00482f40 == (HLOCAL)0x0) {
      FUN_00423d00((byte *)s__s__d____error_not_enough_memory_004679c4);
    }
    if (8 < DAT_00463cc0) {
      FUN_00423b10((byte *)s__s__d____16_bit_screen_mode__>_i_00467994);
      DAT_00482f48 = 1;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_0047348c + 0x14))(DAT_0047348c,0x44,DAT_00482f40,&DAT_00482f3c,0);
    if (iVar1 != 0) {
      FUN_00423f50(iVar1);
      FUN_00423d00((byte *)s__s__d____could_not_create_a_pale_00467968);
    }
    DAT_00482f44 = 1;
    FUN_0042f580(0);
    FUN_0042f580(1);
    FUN_0042f580(2);
  }
  return 0;
}


