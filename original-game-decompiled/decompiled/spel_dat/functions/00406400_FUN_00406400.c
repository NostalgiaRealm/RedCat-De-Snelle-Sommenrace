
/* ==== FUN_00406400 @ 00406400 ==== 
 * signature: undefined __cdecl FUN_00406400(int param_1)
 * body: 00406400-004064b3
 */

void __cdecl FUN_00406400(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_00500196 == 3) || (DAT_00500196 == 6)) {
    FUN_004120b0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),0);
  }
  iVar2 = 2;
  iVar1 = *(int *)(DAT_00509728 + 0x1c + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) *
          0x984 + 0xec;
  do {
    FUN_00406320(param_1,*(int *)(iVar1 + DAT_0050b428));
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00406320(param_1,*(int *)(*(int *)(DAT_00509728 + 0x24 +
                                        *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) * 0x50
                                + 4 + DAT_0050b3e0));
  return;
}


