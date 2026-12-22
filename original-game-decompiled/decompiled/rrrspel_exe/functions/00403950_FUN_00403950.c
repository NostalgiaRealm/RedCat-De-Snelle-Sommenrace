
/* ==== FUN_00403950 @ 00403950 ==== 
 * signature: undefined4 __cdecl FUN_00403950(int param_1, int param_2)
 * body: 00403950-00403a65
 */

undefined4 __cdecl FUN_00403950(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar6 = 3;
  iVar5 = DAT_004a8870;
  if ((param_2 == DAT_004dd320) && (iVar5 = DAT_004a886c, DAT_004dcf48 == 0)) {
    iVar5 = DAT_004a8868;
  }
  if (*(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89) == 1) {
    fVar7 = FUN_00445e10(0x4e60c0);
    uVar2 = FUN_00471770();
    if ((float)(fVar7 * (float10)1000.0) < (float)((int)uVar2 % 1000)) {
      return 0;
    }
  }
  uVar1 = DAT_004dd324;
  piVar3 = &DAT_004a82ac;
  do {
    if (*piVar3 == -1) break;
    piVar3 = piVar3 + 0x1b;
    iVar6 = iVar6 + 1;
  } while ((int)piVar3 < 0x4a87bc);
  if ((&DAT_004a8168)[iVar6 * 0x1b] == -1) {
    iVar4 = 0;
    piVar3 = &DAT_004a82b4;
    do {
      if (*piVar3 == param_2) {
        iVar4 = iVar4 + 1;
      }
      piVar3 = piVar3 + 0x1b;
    } while ((int)piVar3 < 0x4a87c4);
    if (iVar4 < iVar5) {
      (&DAT_004a8168)[iVar6 * 0x1b] = param_1;
      *(undefined4 *)(&DAT_004a816c + iVar6 * 0x6c) = 3;
      *(int *)(&DAT_004a8170 + iVar6 * 0x6c) = param_2;
      (&DAT_004a819c)[iVar6 * 0x1b] = uVar1;
      FUN_0041aad0(param_2);
      FUN_004101e0(param_1,1);
      return 1;
    }
  }
  return 0;
}


