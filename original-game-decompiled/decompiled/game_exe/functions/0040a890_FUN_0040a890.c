
/* ==== FUN_0040a890 @ 0040a890 ==== 
 * signature: int __cdecl FUN_0040a890(int param_1)
 * body: 0040a890-0040a8c2
 */

int __cdecl FUN_0040a890(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_004a1148 != param_1) {
    puVar3 = &DAT_004a1148;
    do {
      if (0x4a184f < (int)puVar3) break;
      piVar1 = puVar3 + 9;
      puVar3 = puVar3 + 9;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != param_1);
  }
  if (iVar2 == 0x32) {
    iVar2 = -1;
  }
  return iVar2;
}


