
/* ==== FUN_004483b0 @ 004483b0 ==== 
 * signature: undefined __fastcall FUN_004483b0(int param_1)
 * body: 004483b0-0044844b
 */

void __fastcall FUN_004483b0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_0044d596(*(LPVOID *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar1 = *(int *)(param_1 + 8);
  for (iVar3 = *(int *)(param_1 + 4); iVar3 != iVar1; iVar3 = iVar3 + 0x14) {
    if (*(int *)(iVar3 + 4) != 0) {
      pcVar2 = (char *)FUN_00448780(*(int *)(iVar3 + 4));
      if ((*pcVar2 == '\0') || (pcVar2 = (char *)FUN_00448780(*(int *)(iVar3 + 4)), *pcVar2 == -1))
      {
        FUN_00448790((LPVOID)(*(int *)(iVar3 + 4) + -1));
      }
      else {
        pcVar2 = (char *)FUN_00448780(*(int *)(iVar3 + 4));
        *pcVar2 = *pcVar2 + -1;
      }
    }
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  FUN_0044d596(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


