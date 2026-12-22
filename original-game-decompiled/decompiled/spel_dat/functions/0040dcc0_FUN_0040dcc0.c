
/* ==== FUN_0040dcc0 @ 0040dcc0 ==== 
 * signature: undefined4 __cdecl FUN_0040dcc0(int param_1)
 * body: 0040dcc0-0040dce4
 */

undefined4 __cdecl FUN_0040dcc0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004a0358;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(&DAT_004a035c + iVar2 * 8);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4a0378);
  return 0;
}


