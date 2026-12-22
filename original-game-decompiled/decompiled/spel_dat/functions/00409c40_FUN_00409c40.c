
/* ==== FUN_00409c40 @ 00409c40 ==== 
 * signature: undefined __cdecl FUN_00409c40(float * param_1)
 * body: 00409c40-00409d79
 */

void __cdecl FUN_00409c40(float *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *unaff_ESI;
  undefined8 uVar4;
  int iStack00000008;
  undefined1 auStack_14 [12];
  float afStack_8 [2];
  
  piVar1 = (int *)(&DAT_004c9f90 + (int)param_1 * 0xe1);
  iVar2 = FUN_00411660(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  if (iVar2 < 0) {
    FUN_00483730((byte *)s_Could_not_initialize_the_world_m_004a6c38);
  }
  iStack00000008 = *piVar1;
  iVar3 = FUN_004092c0(param_1,iVar2,5,
                       *(int *)(DAT_00509728 + 0x24 +
                               *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1) * 0xc4),auStack_14
                       ,afStack_8,unaff_ESI);
  *piVar1 = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0;
    *(undefined4 *)(&DAT_004c9fac + (int)param_1 * 0xe1) = 0;
    *piVar1 = iStack00000008;
  }
  else if (*(float *)(DAT_00509728 + 0x98 +
                     *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1) * 0xc4) <=
           *(float *)(DAT_00509728 + 0x98 + *(int *)(&DAT_004c9f78 + (int)param_1 * 0xe1) * 0xc4)) {
    FUN_004010c0((int)param_1,afStack_8);
    uVar4 = FUN_00409b90((int)param_1);
    if ((int)uVar4 != 0) {
      *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0x42c80000;
    }
  }
  else {
    *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0x42480000;
    *(undefined4 *)(&DAT_004c9fac + (int)param_1 * 0xe1) = 0;
  }
  FUN_004011d0(param_1,(int)auStack_14);
  FUN_00411710(iVar2);
  return;
}


