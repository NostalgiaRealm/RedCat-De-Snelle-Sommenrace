
/* ==== FUN_004653e0 @ 004653e0 ==== 
 * signature: undefined __cdecl FUN_004653e0(int param_1)
 * body: 004653e0-00465423
 */

void __cdecl FUN_004653e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4);
  *(undefined1 *)(DAT_00509738 + param_1) = 0;
  *(undefined1 *)(DAT_005304e8 + iVar1 * 0xa9 + 0x90) = 0;
  FUN_00473840(iVar1);
  return;
}


