
/* ==== FUN_00406360 @ 00406360 ==== 
 * signature: undefined __cdecl FUN_00406360(int param_1)
 * body: 00406360-004063f2
 */

void __cdecl FUN_00406360(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 2;
  iVar1 = *(int *)(DAT_00509728 + 0x1c + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) *
          0x984 + 0xec;
  do {
    if (*(int *)(iVar1 + DAT_0050b428) != 0x35) {
      FUN_00406000(param_1,*(int *)(iVar1 + DAT_0050b428));
    }
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00406000(param_1,*(undefined4 *)
                        (*(int *)(DAT_00509728 + 0x24 +
                                 *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) * 0x50 + 4 +
                        DAT_0050b3e0));
  return;
}


