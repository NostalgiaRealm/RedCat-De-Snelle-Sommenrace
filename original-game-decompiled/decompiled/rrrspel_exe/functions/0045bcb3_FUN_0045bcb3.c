
/* ==== FUN_0045bcb3 @ 0045bcb3 ==== 
 * signature: undefined __fastcall FUN_0045bcb3(int * param_1)
 * body: 0045bcb3-0045be5c
 */

void __fastcall FUN_0045bcb3(int *param_1)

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
  
  iVar1 = FUN_0045d8f0(0x50d1c0);
  bVar4 = false;
  iVar3 = param_1[2];
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      bVar4 = iVar1 != 2;
      if (bVar4) {
        FUN_0045d910(&DAT_0050d1c0,2);
      }
    }
    else if ((iVar3 == 2) && (iVar1 != 1)) {
      FUN_0045d910(&DAT_0050d1c0,1);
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
    piVar2 = (int *)FUN_00452b70(0x50d1c0);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,uVar5,uVar6,iVar7,iVar8,iVar9,iVar3,uVar10);
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_0045d480(param_1 + 0x2a);
      FUN_00465b80(s__s__d____D3DError_DrawPrimitive___0049ebfc);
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
    piVar2 = (int *)FUN_00452b70(0x50d1c0);
    iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,uVar5,uVar6,iVar7,iVar8,iVar9,iVar3,uVar10);
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_0045d480(param_1 + 0x2a);
      FUN_00465b80(s__s__d____D3DError_DrawPrimitive___0049ec38);
    }
  }
  if (bVar4) {
    FUN_0045d910(&DAT_0050d1c0,iVar1);
  }
  return;
}


