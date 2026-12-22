
/* ==== FUN_004354ca @ 004354ca ==== 
 * signature: undefined4 __stdcall FUN_004354ca(void)
 * body: 004354ca-004355af
 */

undefined4 FUN_004354ca(void)

{
  int iVar1;
  
  if (DAT_0047cb48 == 0) {
    DAT_0047cb44 = LocalAlloc(0x40,0x400);
    if (DAT_0047cb44 == (HLOCAL)0x0) {
      FUN_004265ba((byte *)s__s__d____error_not_enough_memory_0046fb3c);
    }
    if (DAT_00468988 < 9) {
      iVar1 = (**(code **)(*DAT_00477884 + 0x14))(DAT_00477884,0x44,DAT_0047cb44,&DAT_0047cb40,0);
      if (iVar1 != 0) {
        FUN_00426ca1(iVar1);
        FUN_004265ba((byte *)s__s__d____could_not_create_a_pale_0046fbb8);
      }
      DAT_0047cb48 = 1;
      FUN_004355d9(0);
      FUN_004355d9(1);
      FUN_004355d9(2);
    }
    else {
      FUN_004262e6((byte *)s__s__d____16_bit_screen_mode__>_i_0046fb80);
      DAT_0047cb4c = 1;
    }
  }
  return 0;
}


