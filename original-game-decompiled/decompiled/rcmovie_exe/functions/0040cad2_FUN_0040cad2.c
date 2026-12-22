
/* ==== FUN_0040cad2 @ 0040cad2 ==== 
 * signature: undefined4 __stdcall FUN_0040cad2(void)
 * body: 0040cad2-0040cb96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040cad2(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  
  if (DAT_0043d6bc != 0) {
    FUN_004014f6((byte *)s_starting_to_show_images_2_004321c0);
    for (local_c = 0; local_c < DAT_00431b34; local_c = local_c + 1) {
      if (*(int *)(DAT_0043d6b0 + local_c * 0x20) != 0) {
        uVar3 = 1;
        uVar1 = FUN_0041f842();
        iVar2 = (int)uVar1 % _DAT_0042c324;
        uVar1 = FUN_0041f842();
        FUN_0041053e(0,local_c,(int)uVar1 % DAT_0042c320,iVar2,uVar3);
        iVar2 = FUN_00413340(0xd);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_00413340(0x20);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_00413340(0x1b);
        if (iVar2 != 0) {
          return 0;
        }
      }
    }
    FUN_004014f6((byte *)s_done_show_images_004321dc);
  }
  return 0;
}


