
/* ==== FUN_0040bae0 @ 0040bae0 ==== 
 * signature: undefined __cdecl FUN_0040bae0(int param_1)
 * body: 0040bae0-0040bb3d
 */

void __cdecl FUN_0040bae0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00433080(*(int *)(&DAT_004a115c + param_1 * 0x24));
  if (*(int *)(&DAT_004a1158 + param_1 * 0x24) == *(int *)(&DAT_004da3d4 + iVar1 * 0x340)) {
    *(undefined4 *)((&DAT_004a1148)[param_1 * 9] * 0xb0 + 0x34 + DAT_004de6c8) = 0;
    FUN_0040a840((undefined4 *)(&DAT_004a1148)[param_1 * 9]);
  }
  return;
}


