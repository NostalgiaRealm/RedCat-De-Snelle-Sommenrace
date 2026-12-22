
/* ==== FUN_00414a80 @ 00414a80 ==== 
 * signature: int __cdecl FUN_00414a80(int param_1, uint param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8)
 * body: 00414a80-00414c92
 */

int __cdecl
FUN_00414a80(int param_1,uint param_2,int param_3,int param_4,int param_5,undefined4 param_6,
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
    FUN_004611f0(s__add_car__tryimg_to_add_an_inval_00484a54);
  }
  uVar4 = FUN_00442c30(param_2);
  puVar5 = (undefined4 *)FUN_00442610(local_c,uVar4,param_3,param_4);
  uVar1 = *puVar5;
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  iVar10 = param_1 * 0x12a;
  uVar6 = FUN_0044c260(&DAT_004d5c98,(byte *)(s_TOEREN1_0048384a + iVar10));
  iVar7 = FUN_0043faf0(uVar1,uVar2,uVar3,0,0,0,*(undefined4 *)((int)&DAT_0048376e + iVar10),0,
                       param_6,param_7,0,uVar6);
  FUN_0043fd30(iVar7,0,0,0,0,*(float *)(&DAT_00483776 + iVar10),0.2,
               *(float *)(&DAT_0048377a + iVar10),*(float *)(&DAT_0048377e + iVar10));
  FUN_00442750(iVar7,uVar4,param_5);
  iVar10 = iVar7 * 0xb0;
  *(uint *)(DAT_004de6c8 + 0x1c + iVar10) = uVar4;
  *(uint *)(DAT_004de6c8 + 0x18 + iVar10) = uVar4;
  *(int *)(DAT_004de6c8 + 0x28 + iVar10) = param_4;
  if (((param_8 == 1) || (param_8 == 3)) || (param_8 == 4)) {
    *(undefined4 *)(DAT_004de6c8 + 4 + iVar10) = 1;
  }
  iVar9 = DAT_004de6c8 + iVar10;
  iVar8 = FUN_00442670(uVar4,param_3,param_4);
  *(int *)(iVar9 + 0x20) = iVar8;
  FUN_00442a00(iVar7);
  FUN_00414f90(iVar7);
  FUN_00415010(iVar7,param_8);
  FUN_00442bf0(iVar7);
  FUN_0044dab4(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar10) * 0xa9);
  return iVar7;
}


