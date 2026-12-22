
/* ==== FUN_0040a690 @ 0040a690 ==== 
 * signature: int __cdecl FUN_0040a690(int param_1)
 * body: 0040a690-0040a6c2
 */

int __cdecl FUN_0040a690(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_004a8168 != param_1) {
    puVar3 = &DAT_004a8168;
    do {
      if (0x4a82ab < (int)puVar3) break;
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


