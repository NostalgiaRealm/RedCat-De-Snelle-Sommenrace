
/* ==== FUN_004077b0 @ 004077b0 ==== 
 * signature: undefined4 __cdecl FUN_004077b0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 004077b0-004078ad
 */

undefined4 __cdecl
FUN_004077b0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar2 = DAT_00509728;
  iVar3 = 0;
  if (DAT_004cad70 != -1) {
    puVar4 = &DAT_004cad70;
    do {
      if (0x4cb477 < (int)puVar4) break;
      piVar1 = puVar4 + 9;
      puVar4 = puVar4 + 9;
      iVar3 = iVar3 + 1;
    } while (*piVar1 != -1);
    if (iVar3 == 0x32) {
      return 0;
    }
  }
  iVar5 = iVar3 * 0x24;
  iVar6 = param_1 * 0xc4;
  (&DAT_004cad70)[iVar3 * 9] = param_1;
  (&DAT_004cad74)[iVar3 * 9] = param_3;
  (&DAT_004cad78)[iVar3 * 9] = *(undefined4 *)(iVar6 + 0x1c + iVar2);
  *(undefined4 *)(&DAT_004cad7c + iVar5) = *(undefined4 *)((int)&DAT_004cb478 + param_2 * 6);
  *(undefined4 *)(&DAT_004cad8c + iVar5) = 0;
  *(undefined4 *)(&DAT_004cad80 + iVar5) = 0;
  *(undefined4 *)(&DAT_004cad84 + iVar5) = param_5;
  *(undefined4 *)(&DAT_004cad88 + iVar5) = param_4;
  if ((&DAT_004cb47c)[param_2 * 6] == '\a') {
    *(uint *)(&DAT_004cad7c + iVar5) = *(uint *)(&DAT_004cad7c + iVar5) | 0x2000;
  }
  *(undefined4 *)(iVar6 + 0x40 + iVar2) = 1;
  FUN_00405730(param_1,&param_1,&param_3);
  fVar7 = FUN_00407690(param_1,(byte)*(undefined4 *)(&DAT_004cad7c + iVar5));
  iVar2 = DAT_00509728;
  *(float *)(&DAT_004cad90 + iVar5) = (float)fVar7;
  *(float *)(iVar6 + 0x98 + iVar2) = (float)fVar7;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


