
/* ==== FUN_004038d0 @ 004038d0 ==== 
 * signature: undefined4 __cdecl FUN_004038d0(int param_1, int param_2)
 * body: 004038d0-004039e5
 */

undefined4 __cdecl FUN_004038d0(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar6 = 3;
  iVar5 = DAT_004a1130;
  if ((param_2 == DAT_004d5be8) && (iVar5 = DAT_004a112c, DAT_004d5810 == 0)) {
    iVar5 = DAT_004a1128;
  }
  if (*(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89) == 1) {
    fVar7 = FUN_00442180(0x4de758);
    uVar2 = FUN_0046cd00();
    if ((float)(fVar7 * (float10)1000.0) < (float)((int)uVar2 % 1000)) {
      return 0;
    }
  }
  uVar1 = DAT_004d5bec;
  piVar3 = &DAT_004a0b6c;
  do {
    if (*piVar3 == -1) break;
    piVar3 = piVar3 + 0x1b;
    iVar6 = iVar6 + 1;
  } while ((int)piVar3 < 0x4a107c);
  if ((&DAT_004a0a28)[iVar6 * 0x1b] == -1) {
    iVar4 = 0;
    piVar3 = &DAT_004a0b74;
    do {
      if (*piVar3 == param_2) {
        iVar4 = iVar4 + 1;
      }
      piVar3 = piVar3 + 0x1b;
    } while ((int)piVar3 < 0x4a1084);
    if (iVar4 < iVar5) {
      (&DAT_004a0a28)[iVar6 * 0x1b] = param_1;
      *(undefined4 *)(&DAT_004a0a2c + iVar6 * 0x6c) = 3;
      *(int *)(&DAT_004a0a30 + iVar6 * 0x6c) = param_2;
      (&DAT_004a0a5c)[iVar6 * 0x1b] = uVar1;
      FUN_0041a5e0(param_2);
      FUN_0040ffa0(param_1,1);
      return 1;
    }
  }
  return 0;
}


