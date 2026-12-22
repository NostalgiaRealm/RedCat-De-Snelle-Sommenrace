
/* ==== FUN_00434702 @ 00434702 ==== 
 * signature: undefined4 __stdcall FUN_00434702(void)
 * body: 00434702-004347c6
 */

undefined4 FUN_00434702(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  
  if (DAT_0047cb34 != 0) {
    FUN_004262e6((byte *)s_starting_to_show_images_2_0046f870);
    for (local_c = 0; local_c < DAT_0046f1e4; local_c = local_c + 1) {
      if (*(int *)(DAT_0047cb28 + local_c * 0x20) != 0) {
        uVar3 = 1;
        uVar1 = FUN_0044dcd4();
        iVar2 = (int)uVar1 % DAT_00468984;
        uVar1 = FUN_0044dcd4();
        FUN_0042d85e(0,local_c,(int)uVar1 % DAT_00468980,iVar2,uVar3);
        iVar2 = FUN_0042bf40(0xd);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_0042bf40(0x20);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_0042bf40(0x1b);
        if (iVar2 != 0) {
          return 0;
        }
      }
    }
    FUN_004262e6((byte *)s_done_show_images_0046f88c);
  }
  return 0;
}


