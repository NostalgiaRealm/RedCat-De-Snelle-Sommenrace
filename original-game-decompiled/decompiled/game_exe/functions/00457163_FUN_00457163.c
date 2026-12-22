
/* ==== FUN_00457163 @ 00457163 ==== 
 * signature: undefined __fastcall FUN_00457163(int * param_1)
 * body: 00457163-0045730c
 */

void __fastcall FUN_00457163(int *param_1)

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
  if (*param_1 == 1) {
    uVar10 = 8;
    iVar3 = param_1[0x27];
    iVar9 = param_1[0x26];
    iVar8 = param_1[0x1f];
    iVar7 = param_1[0x1e];
    uVar6 = 1;
    uVar5 = 4;
    piVar2 = (int *)FUN_0044e430(0x505848);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,uVar5,uVar6,iVar7,iVar8,iVar9,iVar3,uVar10);
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      FUN_00458990(param_1 + 0x2a);
      FUN_004611f0(s__s__d____D3DError_DrawPrimitive___00497544);
    }
  }
  else if (*param_1 == 2) {
    uVar10 = 8;
    iVar3 = param_1[0x27];
    iVar9 = param_1[0x26];
    iVar8 = param_1[0x21];
    iVar7 = param_1[0x20];
    uVar6 = 2;
    uVar5 = 4;
    piVar2 = (int *)FUN_0044e430(0x505848);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,uVar5,uVar6,iVar7,iVar8,iVar9,iVar3,uVar10);
    if (iVar3 != 0) {
      FUN_004599b0(iVar3);
      FUN_00458990(param_1 + 0x2a);
      FUN_004611f0(s__s__d____D3DError_DrawPrimitive___00497580);
    }
  }
  if (bVar4) {
    FUN_00458e20(&DAT_00505848,iVar1);
  }
  return;
}


