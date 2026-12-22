
/* ==== FUN_00447260 @ 00447260 ==== 
 * signature: undefined __fastcall FUN_00447260(int param_1)
 * body: 00447260-00447429
 */

void __fastcall FUN_00447260(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  void *this;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  longlong lVar9;
  undefined4 local_100 [16];
  undefined4 local_c0 [16];
  undefined4 local_80 [16];
  undefined4 local_40 [16];
  
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(param_1 + 0x50);
  fVar7 = SQRT((float10)fVar2 * (float10)fVar2 + (float10)fVar1 * (float10)fVar1);
  fVar8 = (float10)fVar1 / fVar7;
  fVar7 = (float10)fVar2 / fVar7;
  fpatan(fVar7,fVar8);
  lVar9 = __ftol();
  fVar1 = *(float *)(param_1 + 0x48);
  *(int *)(param_1 + 0x58) = (int)lVar9;
  fpatan((float10)*(float *)(param_1 + 0x4c),
         SQRT((float10)*(float *)(param_1 + 0x50) * (float10)*(float *)(param_1 + 0x50) +
              (float10)fVar1 * (float10)fVar1));
  fpatan((float10)(float)fVar8,(float10)(float)fVar7);
  lVar9 = __ftol();
  *(int *)(param_1 + 0x54) = (int)lVar9;
  puVar3 = FUN_00453df0(this,local_100);
  puVar5 = local_c0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = FUN_00453df0(local_100,local_100);
  puVar5 = local_80;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = FUN_00453d4f((void *)0x0,local_100);
  puVar5 = (undefined4 *)(param_1 + 0x9c);
  puVar6 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar3 = &DAT_0050ce80;
  puVar6 = puVar5;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar3 = FUN_004544dd(local_100,puVar5,local_c0);
  puVar6 = puVar5;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar3 = FUN_004544dd(local_100,puVar5,local_40);
  puVar6 = puVar5;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar3 = FUN_004544dd(local_100,puVar5,local_80);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}


