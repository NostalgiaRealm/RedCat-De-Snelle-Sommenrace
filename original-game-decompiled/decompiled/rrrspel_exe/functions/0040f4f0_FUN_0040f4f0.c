
/* ==== FUN_0040f4f0 @ 0040f4f0 ==== 
 * signature: int __cdecl FUN_0040f4f0(int param_1, int param_2)
 * body: 0040f4f0-0040f550
 */

int __cdecl FUN_0040f4f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  iVar1 = DAT_004e7d30 + param_1 * 0x984;
  iVar3 = *(int *)(DAT_004e7d30 + 0xe4 + param_1 * 0x984);
  if (0 < iVar3) {
    piVar4 = (int *)(iVar1 + 0x124);
    do {
      if (param_2 == *piVar4) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < iVar3);
  }
  iVar3 = 0;
  if (0 < *(int *)(iVar1 + 0xe8)) {
    piVar4 = (int *)(iVar1 + 0x154);
    do {
      if (param_2 == *piVar4) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(iVar1 + 0xe8));
  }
  return -1;
}


