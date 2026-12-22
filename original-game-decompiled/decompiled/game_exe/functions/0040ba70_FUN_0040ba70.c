
/* ==== FUN_0040ba70 @ 0040ba70 ==== 
 * signature: undefined __cdecl FUN_0040ba70(int param_1)
 * body: 0040ba70-0040badb
 */

void __cdecl FUN_0040ba70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x24;
  if (*(float *)(&DAT_004a1164 + iVar2) < 0.0) {
    iVar1 = *(int *)(&DAT_004a1154 + iVar2);
    if (iVar1 == 1) {
      *(undefined4 *)(&DAT_004a114c + iVar2) = 0;
    }
    else if (iVar1 == 2) {
      *(undefined4 *)(&DAT_004a114c + iVar2) = 4;
    }
    else if (iVar1 == 3) {
      *(undefined4 *)(&DAT_004a114c + iVar2) = 5;
    }
    *(undefined4 *)((&DAT_004a1148)[param_1 * 9] * 0xb0 + 0x38 + DAT_004de6c8) = 1;
  }
  return;
}


