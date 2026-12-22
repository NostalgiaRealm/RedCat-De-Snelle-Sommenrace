
/* ==== FUN_00451de0 @ 00451de0 ==== 
 * signature: undefined __fastcall FUN_00451de0(int param_1)
 * body: 00451de0-004525e9
 */

void __fastcall FUN_00451de0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  if (DAT_005001c6 == 0) {
    iVar5 = *(int *)(param_1 + 0xf7e);
    fVar2 = *(float *)(DAT_00530730 + 0x3c + iVar5 * 0x48);
    iVar1 = DAT_00530730 + iVar5 * 0x48;
    fVar2 = fVar2 - (fVar2 - *(float *)(DAT_00530730 + 0x34 + iVar5 * 0x48)) * 0.015625;
    fVar3 = *(float *)(iVar1 + 0x40);
    fVar4 = *(float *)(iVar1 + 0x38);
    *(undefined4 *)(param_1 + 0xcc6) = 0x7fffffff;
    fVar3 = fVar3 - (fVar3 - fVar4) * 0.015625;
    *(float *)(param_1 + 0xcb6) = (float)*(int *)(param_1 + 0xe56);
    *(float *)(param_1 + 0xcba) = (float)(*(int *)(param_1 + 0xe5a) + *(int *)(param_1 + 0xe5e));
    *(undefined4 *)(param_1 + 0xcbe) = 0;
    *(undefined4 *)(param_1 + 0xcc2) = 0x3f800000;
    *(float *)(param_1 + 0xcce) = fVar2;
    *(undefined4 *)(param_1 + 0xcd2) =
         *(undefined4 *)(DAT_00530730 + 0x40 + *(int *)(param_1 + 0xf7e) * 0x48);
    *(undefined4 *)(param_1 + 0xce6) = 0x7fffffff;
    *(float *)(param_1 + 0xcd6) = (float)*(int *)(param_1 + 0xe56);
    *(float *)(param_1 + 0xcda) = (float)*(int *)(param_1 + 0xe5a);
    *(undefined4 *)(param_1 + 0xcde) = 0;
    *(undefined4 *)(param_1 + 0xce2) = 0x3f800000;
    *(float *)(param_1 + 0xcee) = fVar2;
    *(float *)(param_1 + 0xcf2) = fVar3;
    *(undefined4 *)(param_1 + 0xd06) = 0x7fffffff;
    *(float *)(param_1 + 0xcf6) = (float)(*(int *)(param_1 + 0xe56) + *(int *)(param_1 + 0xe5e));
    *(float *)(param_1 + 0xcfa) = (float)*(int *)(param_1 + 0xe5a);
    *(undefined4 *)(param_1 + 0xcfe) = 0;
    *(undefined4 *)(param_1 + 0xd02) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd0e) =
         *(undefined4 *)(DAT_00530730 + 0x3c + *(int *)(param_1 + 0xf7e) * 0x48);
    *(float *)(param_1 + 0xd12) = fVar3;
    *(undefined4 *)(param_1 + 0xd26) = 0x7fffffff;
    *(float *)(param_1 + 0xd16) = (float)(*(int *)(param_1 + 0xe56) + *(int *)(param_1 + 0xe5e));
    *(float *)(param_1 + 0xd1a) = (float)(*(int *)(param_1 + 0xe62) + *(int *)(param_1 + 0xe5a));
    *(undefined4 *)(param_1 + 0xd1e) = 0;
    *(undefined4 *)(param_1 + 0xd22) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd2e) =
         *(undefined4 *)(DAT_00530730 + 0x3c + *(int *)(param_1 + 0xf7e) * 0x48);
    *(undefined4 *)(param_1 + 0xd32) =
         *(undefined4 *)(DAT_00530730 + 0x40 + *(int *)(param_1 + 0xf7e) * 0x48);
    *(undefined4 *)(param_1 + 0xd46) = 0x7fffffff;
    *(float *)(param_1 + 0xd36) = (float)*(int *)(param_1 + 0xe66);
    *(float *)(param_1 + 0xd3a) = (float)(*(int *)(param_1 + 0xe6a) + *(int *)(param_1 + 0xe72));
    *(undefined4 *)(param_1 + 0xd3e) = 0;
    *(undefined4 *)(param_1 + 0xd42) = 0x3f800000;
    *(float *)(param_1 + 0xd4e) = fVar2;
    *(undefined4 *)(param_1 + 0xd52) =
         *(undefined4 *)(DAT_00530730 + 0x40 + *(int *)(param_1 + 0xf7e) * 0x48);
    *(undefined4 *)(param_1 + 0xd66) = 0x7fffffff;
    *(float *)(param_1 + 0xd56) = (float)*(int *)(param_1 + 0xe66);
    *(float *)(param_1 + 0xd5a) = (float)*(int *)(param_1 + 0xe6a);
    *(undefined4 *)(param_1 + 0xd5e) = 0;
    *(undefined4 *)(param_1 + 0xd62) = 0x3f800000;
    *(float *)(param_1 + 0xd6e) = fVar2;
    *(float *)(param_1 + 0xd72) = fVar3;
    *(undefined4 *)(param_1 + 0xd86) = 0x7fffffff;
    *(float *)(param_1 + 0xd76) = (float)(*(int *)(param_1 + 0xe66) + *(int *)(param_1 + 0xe6e));
    *(float *)(param_1 + 0xd7a) = (float)*(int *)(param_1 + 0xe6a);
    *(undefined4 *)(param_1 + 0xd7e) = 0;
    *(undefined4 *)(param_1 + 0xd82) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd8e) =
         *(undefined4 *)(DAT_00530730 + 0x3c + *(int *)(param_1 + 0xf7e) * 0x48);
    *(float *)(param_1 + 0xd92) = fVar3;
    *(undefined4 *)(param_1 + 0xda6) = 0x7fffffff;
    *(float *)(param_1 + 0xd96) = (float)(*(int *)(param_1 + 0xe66) + *(int *)(param_1 + 0xe6e));
    *(float *)(param_1 + 0xd9a) = (float)(*(int *)(param_1 + 0xe6a) + *(int *)(param_1 + 0xe72));
    *(undefined4 *)(param_1 + 0xd9e) = 0;
    *(undefined4 *)(param_1 + 0xda2) = 0x3f800000;
    *(float *)(param_1 + 0xdae) =
         *(float *)(DAT_00530730 + 0x3c + *(int *)(param_1 + 0xf7e) * 0x48) - 0.001;
    fVar4 = *(float *)(DAT_00530730 + 0x40 + *(int *)(param_1 + 0xf7e) * 0x48);
    *(undefined4 *)(param_1 + 0xdbe) = 0;
    *(undefined4 *)(param_1 + 0xdc2) = 0x3f800000;
    *(float *)(param_1 + 0xdb2) = fVar4 - 0.001;
    fVar6 = (float)*(int *)(param_1 + 0xeba);
    *(undefined4 *)(param_1 + 0xdc6) = 0x7fffffff;
    *(float *)(param_1 + 0xdb6) = fVar6;
    fVar7 = (float)(*(int *)(param_1 + 0xeb6) + *(int *)(param_1 + 0xebe));
    *(float *)(param_1 + 0xdba) = fVar7;
    *(float *)(param_1 + 0xdce) = fVar2;
    fVar4 = *(float *)(DAT_00530730 + 0x40 + *(int *)(param_1 + 0xf7e) * 0x48);
    *(undefined4 *)(param_1 + 0xde6) = 0x7fffffff;
    *(float *)(param_1 + 0xdf2) = fVar3;
    *(undefined4 *)(param_1 + 0xdde) = 0;
    *(float *)(param_1 + 0xdd2) = fVar4 - 0.001;
    *(undefined4 *)(param_1 + 0xde2) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xe06) = 0x7fffffff;
    *(float *)(param_1 + 0xdd6) = fVar6;
    fVar4 = (float)*(int *)(param_1 + 0xebe);
    *(undefined4 *)(param_1 + 0xdfe) = 0;
    *(undefined4 *)(param_1 + 0xe02) = 0x3f800000;
    *(float *)(param_1 + 0xdda) = fVar4;
    *(float *)(param_1 + 0xdee) = fVar2;
    fVar6 = (float)(*(int *)(param_1 + 0xeb2) + *(int *)(param_1 + 0xeba));
    *(float *)(param_1 + 0xdfa) = fVar4;
    *(float *)(param_1 + 0xdf6) = fVar6;
    fVar2 = *(float *)(DAT_00530730 + 0x3c + *(int *)(param_1 + 0xf7e) * 0x48);
    *(undefined4 *)(param_1 + 0xe26) = 0x7fffffff;
    *(float *)(param_1 + 0xe12) = fVar3;
    *(float *)(param_1 + 0xe1a) = fVar7;
    *(undefined4 *)(param_1 + 0xe1e) = 0;
    *(undefined4 *)(param_1 + 0xe22) = 0x3f800000;
    *(float *)(param_1 + 0xe0e) = fVar2 - 0.001;
    *(float *)(param_1 + 0xe16) = fVar6;
    *(float *)(param_1 + 0xe2e) =
         *(float *)(DAT_00530730 + 0x3c + *(int *)(param_1 + 0xf7e) * 0x48) - 0.001;
    *(float *)(param_1 + 0xe32) =
         *(float *)(DAT_00530730 + 0x40 + *(int *)(param_1 + 0xf7e) * 0x48) - 0.001;
  }
  else {
    *(undefined4 *)(param_1 + 0xcc6) = 0x7fffffff;
    *(float *)(param_1 + 0xcb6) = (float)*(int *)(param_1 + 0xe56);
    *(float *)(param_1 + 0xcba) = (float)(*(int *)(param_1 + 0xe5a) + *(int *)(param_1 + 0xe5e));
    *(undefined4 *)(param_1 + 0xcbe) = 0;
    *(undefined4 *)(param_1 + 0xcc2) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xcce) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xcd2) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xce6) = 0x7fffffff;
    *(float *)(param_1 + 0xcd6) = (float)*(int *)(param_1 + 0xe56);
    *(float *)(param_1 + 0xcda) = (float)*(int *)(param_1 + 0xe5a);
    *(undefined4 *)(param_1 + 0xcde) = 0;
    *(undefined4 *)(param_1 + 0xce2) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xcee) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xcf2) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xd06) = 0x7fffffff;
    *(float *)(param_1 + 0xcf6) = (float)(*(int *)(param_1 + 0xe56) + *(int *)(param_1 + 0xe5e));
    *(float *)(param_1 + 0xcfa) = (float)*(int *)(param_1 + 0xe5a);
    *(undefined4 *)(param_1 + 0xcfe) = 0;
    *(undefined4 *)(param_1 + 0xd02) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd0e) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xd12) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xd26) = 0x7fffffff;
    *(float *)(param_1 + 0xd16) = (float)(*(int *)(param_1 + 0xe56) + *(int *)(param_1 + 0xe5e));
    *(float *)(param_1 + 0xd1a) = (float)(*(int *)(param_1 + 0xe62) + *(int *)(param_1 + 0xe5a));
    *(undefined4 *)(param_1 + 0xd1e) = 0;
    *(undefined4 *)(param_1 + 0xd22) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd2e) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xd32) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xd46) = 0x7fffffff;
    *(float *)(param_1 + 0xd36) = (float)*(int *)(param_1 + 0xe66);
    *(float *)(param_1 + 0xd3a) = (float)(*(int *)(param_1 + 0xe6a) + *(int *)(param_1 + 0xe72));
    *(undefined4 *)(param_1 + 0xd3e) = 0;
    *(undefined4 *)(param_1 + 0xd42) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd4e) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xd52) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xd66) = 0x7fffffff;
    *(float *)(param_1 + 0xd56) = (float)*(int *)(param_1 + 0xe66);
    *(float *)(param_1 + 0xd5a) = (float)*(int *)(param_1 + 0xe6a);
    *(undefined4 *)(param_1 + 0xd5e) = 0;
    *(undefined4 *)(param_1 + 0xd62) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd6e) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xd72) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xd86) = 0x7fffffff;
    *(float *)(param_1 + 0xd76) = (float)(*(int *)(param_1 + 0xe66) + *(int *)(param_1 + 0xe6e));
    *(float *)(param_1 + 0xd7a) = (float)*(int *)(param_1 + 0xe6a);
    *(undefined4 *)(param_1 + 0xd7e) = 0;
    *(undefined4 *)(param_1 + 0xd82) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd8e) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xd92) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xda6) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xde6) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xe06) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xe26) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0xdbe) = 0;
    *(undefined4 *)(param_1 + 0xdc2) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xdd2) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xdde) = 0;
    *(float *)(param_1 + 0xd96) = (float)(*(int *)(param_1 + 0xe66) + *(int *)(param_1 + 0xe6e));
    *(float *)(param_1 + 0xd9a) = (float)(*(int *)(param_1 + 0xe6a) + *(int *)(param_1 + 0xe72));
    fVar2 = (float)*(int *)(param_1 + 0xeba);
    *(undefined4 *)(param_1 + 0xd9e) = 0;
    *(float *)(param_1 + 0xdb6) = fVar2;
    fVar3 = (float)(*(int *)(param_1 + 0xeb6) + *(int *)(param_1 + 0xebe));
    *(undefined4 *)(param_1 + 0xdce) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xdee) = 0x3f7d70a4;
    *(undefined4 *)(param_1 + 0xdf2) = 0x3f7d70a4;
    *(float *)(param_1 + 0xdba) = fVar3;
    *(undefined4 *)(param_1 + 0xda2) = 0x3f800000;
    *(float *)(param_1 + 0xdd6) = fVar2;
    fVar2 = (float)*(int *)(param_1 + 0xebe);
    *(undefined4 *)(param_1 + 0xdae) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xdb2) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xdc6) = 0x7fffffff;
    *(float *)(param_1 + 0xdda) = fVar2;
    fVar4 = (float)(*(int *)(param_1 + 0xeb2) + *(int *)(param_1 + 0xeba));
    *(undefined4 *)(param_1 + 0xde2) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xdfe) = 0;
    *(undefined4 *)(param_1 + 0xe02) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xe0e) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xe12) = 0x3f7d70a4;
    *(float *)(param_1 + 0xdf6) = fVar4;
    *(float *)(param_1 + 0xe16) = fVar4;
    *(float *)(param_1 + 0xdfa) = fVar2;
    *(float *)(param_1 + 0xe1a) = fVar3;
    *(undefined4 *)(param_1 + 0xe1e) = 0;
    *(undefined4 *)(param_1 + 0xe22) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xe2e) = 0x3f7eb852;
    *(undefined4 *)(param_1 + 0xe32) = 0x3f7eb852;
  }
  *(undefined2 *)(param_1 + 0xe36) = 0;
  *(undefined2 *)(param_1 + 0xe38) = 1;
  *(undefined2 *)(param_1 + 0xe3a) = 2;
  *(undefined2 *)(param_1 + 0xe3c) = 0;
  *(undefined2 *)(param_1 + 0xe3e) = 2;
  *(undefined2 *)(param_1 + 0xe40) = 3;
  return;
}


