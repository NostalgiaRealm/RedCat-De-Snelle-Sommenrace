
/* ==== FUN_0040c9d0 @ 0040c9d0 ==== 
 * signature: undefined __cdecl FUN_0040c9d0(float param_1)
 * body: 0040c9d0-0040cb05
 */

void __cdecl FUN_0040c9d0(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float local_18 [3];
  float local_c [3];
  
  iVar4 = (int)param_1 * 0x6c;
  iVar2 = FUN_0040ed50((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  if (iVar2 < 0) {
    FUN_004611f0(s_Could_not_initialize_the_world_m_00482bc8);
  }
  uVar1 = *(undefined4 *)(&DAT_004a0a48 + iVar4);
  iVar3 = FUN_0040bf50((int)param_1,iVar2,5,
                       *(int *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x20 + DAT_004de6c8),
                       local_18,local_c);
  *(int *)(&DAT_004a0a48 + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a0a68 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a0a64 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a0a48 + iVar4) = uVar1;
  }
  else if (*(float *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) <=
           *(float *)(*(int *)(&DAT_004a0a30 + iVar4) * 0xb0 + 0x84 + DAT_004de6c8)) {
    FUN_004012b0((int)param_1,local_c);
    uVar5 = FUN_0040c910((int)param_1);
    if ((int)uVar5 != 0) {
      *(undefined4 *)(&DAT_004a0a68 + iVar4) = 0x42c80000;
    }
  }
  else {
    *(undefined4 *)(&DAT_004a0a68 + iVar4) = 0x42480000;
    *(undefined4 *)(&DAT_004a0a64 + iVar4) = 0;
  }
  FUN_004013c0(param_1,local_18);
  FUN_0040ee10(iVar2);
  return;
}


