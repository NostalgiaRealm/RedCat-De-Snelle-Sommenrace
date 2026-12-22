
/* ==== FUN_0040d830 @ 0040d830 ==== 
 * signature: undefined __cdecl FUN_0040d830(float param_1)
 * body: 0040d830-0040da95
 */

void __cdecl FUN_0040d830(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = (int)param_1 * 0x6c;
  iVar3 = DAT_005054c0 +
          *(int *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
  iVar4 = FUN_00433080((&DAT_004a0a38)[(int)param_1 * 0x1b]);
  fVar1 = *(float *)(&DAT_004da3dc + (*(int *)(&DAT_004a0a48 + iVar6) + iVar4 * 0x34) * 0x10) -
          *(float *)(iVar3 + 0x50);
  iVar3 = *(int *)(&DAT_004a0a48 + iVar6);
  iVar4 = DAT_005054c0 +
          *(int *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
  iVar5 = FUN_00433080((&DAT_004a0a38)[(int)param_1 * 0x1b]);
  fVar2 = *(float *)(&DAT_004da3e4 + (iVar3 + iVar5 * 0x34) * 0x10) - *(float *)(iVar4 + 0x58);
  if (SQRT(fVar2 * fVar2 + fVar1 * fVar1) < 50.0) {
    *(int *)(&DAT_004a0a48 + iVar6) = iVar3 + 1;
    iVar3 = FUN_00433080((&DAT_004a0a38)[(int)param_1 * 0x1b]);
    if (*(int *)(&DAT_004a0a48 + iVar6) == *(int *)(&DAT_004da3d4 + iVar3 * 0x340)) {
      *(undefined4 *)(&DAT_004a0a48 + iVar6) = 0xffffffff;
      iVar3 = FUN_00433080((&DAT_004a0a38)[(int)param_1 * 0x1b]);
      if ((&DAT_004da3c8)[iVar3 * 0xd0] == 8) {
        *(undefined4 *)(&DAT_004a0a2c + iVar6) = 0xe;
      }
      else {
        *(undefined4 *)(&DAT_004a0a2c + iVar6) = 3;
      }
    }
  }
  iVar3 = FUN_00433080((&DAT_004a0a38)[(int)param_1 * 0x1b]);
  local_c = *(float *)(&DAT_004da3dc + (*(int *)(&DAT_004a0a48 + iVar6) + iVar3 * 0x34) * 0x10);
  iVar3 = FUN_00433080((&DAT_004a0a38)[(int)param_1 * 0x1b]);
  local_8 = *(undefined4 *)(&DAT_004da3e0 + (*(int *)(&DAT_004a0a48 + iVar6) + iVar3 * 0x34) * 0x10)
  ;
  iVar3 = FUN_00433080((&DAT_004a0a38)[(int)param_1 * 0x1b]);
  local_4 = *(undefined4 *)(&DAT_004da3e4 + (*(int *)(&DAT_004a0a48 + iVar6) + iVar3 * 0x34) * 0x10)
  ;
  iVar3 = FUN_00433080((&DAT_004a0a38)[(int)param_1 * 0x1b]);
  if ((&DAT_004da3c8)[iVar3 * 0xd0] == 8) {
    iVar3 = FUN_00433080((&DAT_004a0a38)[(int)param_1 * 0x1b]);
    if (*(int *)(&DAT_004a0a48 + iVar6) == *(int *)(&DAT_004da3d4 + iVar3 * 0x340) + -1) {
      *(undefined4 *)(&DAT_004a0a60 + iVar6) = 0;
      *(undefined4 *)(&DAT_004a0a68 + iVar6) = 0;
      *(undefined4 *)(&DAT_004a0a64 + iVar6) = 0;
      *(undefined4 *)(&DAT_004a0a6c + iVar6) = 1;
      goto LAB_0040da80;
    }
  }
  FUN_004012b0((int)param_1,&local_c);
LAB_0040da80:
  FUN_004013c0(param_1,&local_c);
  return;
}


