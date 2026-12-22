
/* ==== FUN_00414da0 @ 00414da0 ==== 
 * signature: int __cdecl FUN_00414da0(int param_1, uint param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8)
 * body: 00414da0-00414fb5
 */

int __cdecl
FUN_00414da0(int param_1,uint param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 local_c [3];
  
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_00465b80(s__add_car__tryimg_to_add_an_inval_0048bb24);
  }
  uVar4 = FUN_004468d0(param_2);
  puVar5 = (undefined4 *)FUN_004462a0(local_c,uVar4,param_3,param_4);
  uVar1 = *puVar5;
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  iVar10 = param_1 * 0x12e;
  uVar6 = FUN_004509a0(&DAT_004dd3d0,(byte *)(s_TOEREN1_0048a8da + iVar10));
  iVar7 = FUN_00443690(uVar1,uVar2,uVar3,0,0,0,*(undefined4 *)((int)&DAT_0048a7fe + iVar10),0,
                       param_6,param_7,0,uVar6);
  FUN_004438d0(iVar7,0,0,0,0,*(float *)(&DAT_0048a806 + iVar10),0.2,
               *(float *)(&DAT_0048a80a + iVar10),*(float *)(&DAT_0048a80e + iVar10));
  FUN_004463f0(iVar7,uVar4,param_5);
  iVar10 = iVar7 * 0xb0;
  *(uint *)(DAT_004e6030 + 0x1c + iVar10) = uVar4;
  *(uint *)(DAT_004e6030 + 0x18 + iVar10) = uVar4;
  *(int *)(DAT_004e6030 + 0x28 + iVar10) = param_4;
  if (((param_8 == 1) || (param_8 == 3)) || (param_8 == 4)) {
    *(undefined4 *)(DAT_004e6030 + 4 + iVar10) = 1;
  }
  iVar8 = DAT_004e6030 + iVar10;
  iVar9 = FUN_00446300(uVar4,param_3,param_4);
  *(int *)(iVar8 + 0x20) = iVar9;
  FUN_004466a0(iVar7);
  FUN_004152b0(iVar7);
  FUN_00415330(iVar7,param_8);
  FUN_00446890(iVar7);
  FUN_004521f4(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar10) * 0xa9);
  return iVar7;
}


