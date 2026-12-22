
/* ==== FUN_0040e64a @ 0040e64a ==== 
 * signature: undefined4 __stdcall FUN_0040e64a(void)
 * body: 0040e64a-0040e72f
 */

undefined4 FUN_0040e64a(void)

{
  int iVar1;
  
  if (DAT_0043d72c == 0) {
    DAT_0043d728 = LocalAlloc(0x40,0x400);
    if (DAT_0043d728 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____error_not_enough_memory_004327a0);
    }
    if (DAT_0042c328 < 9) {
      iVar1 = (**(code **)(*DAT_004383dc + 0x14))(DAT_004383dc,0x44,DAT_0043d728,&DAT_0043d724,0);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_create_a_pale_0043281c);
      }
      DAT_0043d72c = 1;
      FUN_0040e759(0);
      FUN_0040e759(1);
      FUN_0040e759(2);
    }
    else {
      FUN_004014f6((byte *)s__s__d____16_bit_screen_mode__>_i_004327e4);
      DAT_0043d730 = 1;
    }
  }
  return 0;
}


