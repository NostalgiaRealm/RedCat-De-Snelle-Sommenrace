
/* ==== FUN_004071c0 @ 004071c0 ==== 
 * signature: int __cdecl FUN_004071c0(int param_1)
 * body: 004071c0-004071f8
 */

int __cdecl FUN_004071c0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_004c9f70 != param_1) {
    puVar3 = &DAT_004c9f70;
    do {
      if (0x4ca212 < (int)puVar3) break;
      piVar1 = (int *)((int)puVar3 + 0xe1);
      puVar3 = (undefined4 *)((int)puVar3 + 0xe1);
      iVar2 = iVar2 + 1;
    } while (*piVar1 != param_1);
    if (iVar2 == 3) {
      iVar2 = -1;
    }
  }
  return iVar2;
}


