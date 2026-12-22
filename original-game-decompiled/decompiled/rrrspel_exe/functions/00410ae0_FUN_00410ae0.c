
/* ==== FUN_00410ae0 @ 00410ae0 ==== 
 * signature: undefined __cdecl FUN_00410ae0(float param_1, float param_2, float param_3)
 * body: 00410ae0-00410f91
 */

void __cdecl FUN_00410ae0(float param_1,float param_2,float param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [41];
  undefined4 local_2c;
  float local_28;
  float local_24 [3];
  float local_18 [6];
  
  local_d0[3] = 0.0;
  local_d0[4] = 0.0;
  local_d0[5] = 0.0;
  local_d0[0] = 0.0;
  local_d0[1] = 0.0;
  local_d0[2] = 0.0;
  local_d0[0x1f] = 0.0;
  local_d0[0x20] = 0.0;
  local_18[5] = (*(float *)(&DAT_0048a816 + DAT_004dd324 * 0x12e) +
                *(float *)(&DAT_0048a812 + DAT_004dd324 * 0x12e)) * 0.5;
  local_24[2] = (*(float *)(&DAT_0048a816 + DAT_004dd324 * 0x12e) +
                *(float *)(&DAT_0048a812 + DAT_004dd324 * 0x12e)) * -0.5;
  local_d0[0x19] = 0.0;
  local_24[0] = 0.0;
  local_24[1] = 0.0;
  local_d0[0x21] = 0.0;
  local_d0[0x16] = 0.0;
  local_d0[0x17] = 0.0;
  local_d0[0x18] = 0.0;
  local_d0[0xd] = 0.0;
  local_d0[0xe] = 0.0;
  local_d0[0xf] = 0.0;
  local_d0[10] = 0.0;
  local_d0[0xb] = 0.0;
  local_d0[0xc] = 0.0;
  local_d0[0x25] = 0.0;
  local_d0[0x26] = 0.0;
  local_d0[0x27] = 0.0;
  local_d0[0x1c] = 0.0;
  local_d0[0x1d] = 0.0;
  local_d0[0x1e] = 0.0;
  local_d0[0x22] = 0.0;
  local_d0[0x23] = 0.0;
  local_d0[0x24] = 0.0;
  local_d0[7] = 0.0;
  local_d0[8] = 0.0;
  local_d0[9] = 0.0;
  local_d0[0x1a] = 0.0;
  iVar2 = (int)param_1 * 0xb0;
  local_d0[0x1b] = 0.0;
  local_d0[0x13] = 0.0;
  local_d0[0x14] = 0.0;
  local_d0[0x15] = 0.0;
  local_18[3] = 0.0;
  local_18[4] = 0.0;
  local_d0[0x10] = 0.0;
  local_d0[0x11] = 0.0;
  local_d0[0x12] = 0.0;
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  local_18[2] = 0.0;
  local_dc = 0.0;
  puVar1 = (undefined4 *)(DAT_004e6030 + 0x7c + iVar2);
  local_e0 = 0.0;
  local_d0[6] = 0.0;
  local_d8 = 0.0;
  local_d0[0x28] = (float)*puVar1;
  local_d4 = *(float *)(DAT_004e6030 + 0x8c + iVar2);
  local_2c = puVar1[1];
  local_28 = (float)puVar1[2];
  FUN_00445e10(0x4e60c0);
  DAT_004a9884 = 0;
  FUN_00410fa0(param_1,0.0,(int)(local_d0 + 3),(int)local_d0);
  if ((0.05 < ABS(local_28)) || (0.01 < ABS(local_d4))) {
    FUN_00411ea0((int)param_1,param_2,local_d4,&local_dc,&local_e0,local_d0 + 6,&local_d8);
    FUN_00412010((int)param_1,(int)(local_d0 + 3),(int)local_d0,param_2,local_dc,local_e0,
                 local_d0 + 0xd,local_d0 + 10);
  }
  else if (DAT_004dd2f4 == 0) {
    *(float *)(DAT_004e6030 + 0x7c + iVar2) =
         *(float *)(DAT_004e6030 + 0x7c + iVar2) - *(float *)(DAT_004e6030 + 0x7c + iVar2);
    *(float *)(DAT_004e6030 + 0x8c + iVar2) =
         *(float *)(DAT_004e6030 + 0x8c + iVar2) - *(float *)(DAT_004e6030 + 0x8c + iVar2);
    DAT_004a9884 = 0;
  }
  FUN_004110a0((int)param_1,(int)(local_d0 + 0x10));
  FUN_00411150((int)param_1,(int)(local_d0 + 3),(int)local_d0,(int)(local_d0 + 0x1f),
               (int)(local_d0 + 0x16));
  FUN_00411780(param_1,param_3,(int)(local_d0 + 3),(int)local_d0,local_d0 + 0x22,local_d0 + 7);
  if (DAT_004dd2f4 == 1) {
    FUN_004125a0((int)param_1,local_e0,(int)local_d0,(int)(local_d0 + 7),local_d0 + 10,local_d8);
  }
  FUN_004122e0(local_d0 + 3,local_d0,local_d0 + 0x1f,local_d0 + 0x16,local_d0 + 0xd,local_d0 + 10,
               local_d0 + 0x22,local_d0 + 7,local_d0 + 0x25,local_d0 + 0x1c);
  FUN_00412360(param_1,param_2,local_d0 + 0x19,local_d0 + 0x13,local_d0 + 0x25,local_d0 + 0x1c);
  FUN_00412480((int)param_1);
  FUN_004123a0((int)param_1,local_d0 + 0x19,local_d0 + 0x13,local_18 + 3,local_24,local_d0 + 0x10,
               local_18);
  return;
}


