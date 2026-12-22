
/* ==== FUN_00404190 @ 00404190 ==== 
 * signature: undefined4 __cdecl FUN_00404190(int param_1)
 * body: 00404190-00404201
 */

undefined4 __cdecl FUN_00404190(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x6c;
  iVar2 = *(int *)(iVar4 + DAT_004caca0);
  iVar3 = *(int *)(iVar2 * 0x50 + 0x20 + DAT_0050b3e0);
  if (((iVar3 != -1) && (iVar3 = *(int *)(iVar3 * 0x50 + 0x18 + DAT_0050b3e0), iVar3 != -1)) &&
     (iVar2 != iVar3)) {
    piVar1 = (int *)(iVar4 + 4 + DAT_004caca0);
    if (*piVar1 == iVar2) {
      *piVar1 = iVar2;
    }
    *(int *)(iVar4 + DAT_004caca0) = iVar3;
    *(undefined4 *)(iVar4 + 0xc + DAT_004caca0) = 0;
    return 1;
  }
  return 0;
}


