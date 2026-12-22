
/* ==== FUN_0045730d @ 0045730d ==== 
 * signature: undefined __fastcall FUN_0045730d(int * param_1)
 * body: 0045730d-00457436
 */

void __fastcall FUN_0045730d(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  
  FUN_004563b6(param_1);
  iVar1 = FUN_00458e00(0x505848);
  bVar4 = false;
  iVar3 = param_1[2];
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      bVar4 = iVar1 != 2;
      if (bVar4) {
        FUN_00458e20(&DAT_00505848,2);
      }
    }
    else if ((iVar3 == 2) && (iVar1 != 1)) {
      FUN_00458e20(&DAT_00505848,1);
      bVar4 = true;
    }
  }
  if (((param_1[0x29] != 0) && (0 < *param_1)) && (*param_1 < 3)) {
    uVar10 = 8;
    iVar3 = param_1[0x29];
    iVar9 = param_1[0x28];
    iVar8 = param_1[0x23];
    iVar7 = param_1[0x22];
    uVar6 = 3;
    uVar5 = 4;
    piVar2 = (int *)FUN_0044e430(0x505848);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,uVar5,uVar6,iVar7,iVar8,iVar9,iVar3,uVar10);
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      FUN_004611f0(s__s__d____D3DError_DrawPrimitive___004975bc);
    }
  }
  if (bVar4) {
    FUN_00458e20(&DAT_00505848,iVar1);
  }
  return;
}


