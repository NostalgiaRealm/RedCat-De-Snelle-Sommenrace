
/* ==== FUN_0040a5c0 @ 0040a5c0 ==== 
 * signature: int __cdecl FUN_0040a5c0(int param_1)
 * body: 0040a5c0-0040a5f2
 */

int __cdecl FUN_0040a5c0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_004a0a28 != param_1) {
    puVar3 = &DAT_004a0a28;
    do {
      if (0x4a0b6b < (int)puVar3) break;
      piVar1 = puVar3 + 0x1b;
      puVar3 = puVar3 + 0x1b;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != param_1);
  }
  if (iVar2 == 3) {
    iVar2 = -1;
  }
  return iVar2;
}


