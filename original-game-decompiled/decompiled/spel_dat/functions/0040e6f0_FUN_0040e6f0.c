
/* ==== FUN_0040e6f0 @ 0040e6f0 ==== 
 * signature: int __cdecl FUN_0040e6f0(int param_1, int param_2)
 * body: 0040e6f0-0040e771
 */

int __cdecl FUN_0040e6f0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_18 [4];
  int local_8;
  int local_4;
  
  bVar1 = FUN_0040e660(param_1);
  if (bVar1) {
    uVar2 = FUN_0048fc95();
    uVar2 = uVar2 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = param_2 * 0x50 + DAT_0050b3e0;
    local_18[2] = param_2;
    local_4 = param_2;
    local_18[0] = *(int *)(iVar3 + 0x1c);
    local_18[1] = *(undefined4 *)(iVar3 + 0x18);
    local_8 = local_18[0];
    local_18[3] = local_18[1];
    iVar3 = 0;
    piVar4 = local_18 + uVar2 * 3;
    do {
      if (*piVar4 != -1) {
        return local_18[iVar3 + uVar2 * 3];
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 3);
  }
  return param_2;
}


