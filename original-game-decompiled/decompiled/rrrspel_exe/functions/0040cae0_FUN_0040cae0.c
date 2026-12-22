
/* ==== FUN_0040cae0 @ 0040cae0 ==== 
 * signature: undefined __cdecl FUN_0040cae0(float param_1)
 * body: 0040cae0-0040cc15
 */

void __cdecl FUN_0040cae0(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float local_18 [3];
  float local_c [3];
  
  iVar4 = (int)param_1 * 0x6c;
  iVar2 = FUN_0040ef00((&DAT_004a8168)[(int)param_1 * 0x1b]);
  if (iVar2 < 0) {
    FUN_00465b80(s_Could_not_initialize_the_world_m_00489c58);
  }
  uVar1 = *(undefined4 *)(&DAT_004a8188 + iVar4);
  iVar3 = FUN_0040c050((int)param_1,iVar2,5,
                       *(int *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x20 + DAT_004e6030),
                       local_18,local_c);
  *(int *)(&DAT_004a8188 + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a81a8 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a81a4 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a8188 + iVar4) = uVar1;
  }
  else if (*(float *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) <=
           *(float *)(*(int *)(&DAT_004a8170 + iVar4) * 0xb0 + 0x84 + DAT_004e6030)) {
    FUN_004012b0((int)param_1,local_c);
    uVar5 = FUN_0040ca20((int)param_1);
    if ((int)uVar5 != 0) {
      *(undefined4 *)(&DAT_004a81a8 + iVar4) = 0x42c80000;
    }
  }
  else {
    *(undefined4 *)(&DAT_004a81a8 + iVar4) = 0x42480000;
    *(undefined4 *)(&DAT_004a81a4 + iVar4) = 0;
  }
  FUN_004013c0(param_1,local_18);
  FUN_0040efc0(iVar2);
  return;
}


