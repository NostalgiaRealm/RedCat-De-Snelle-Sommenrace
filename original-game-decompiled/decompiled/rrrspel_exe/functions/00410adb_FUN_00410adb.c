
/* ==== FUN_00410adb @ 00410adb ==== 
 * signature: undefined __stdcall FUN_00410adb(float param_1, float param_2, float param_3)
 * body: 00410adb-00410adf
 */

void FUN_00410adb(float param_1,float param_2,float param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float afStack_d0 [41];
  undefined4 uStack_2c;
  float fStack_28;
  float afStack_24 [3];
  float afStack_18 [6];
  
  afStack_d0[3] = 0.0;
  afStack_d0[4] = 0.0;
  afStack_d0[5] = 0.0;
  afStack_d0[0] = 0.0;
  afStack_d0[1] = 0.0;
  afStack_d0[2] = 0.0;
  afStack_d0[0x1f] = 0.0;
  afStack_d0[0x20] = 0.0;
  afStack_18[5] =
       (*(float *)(&DAT_0048a816 + DAT_004dd324 * 0x12e) +
       *(float *)(&DAT_0048a812 + DAT_004dd324 * 0x12e)) * 0.5;
  afStack_24[2] =
       (*(float *)(&DAT_0048a816 + DAT_004dd324 * 0x12e) +
       *(float *)(&DAT_0048a812 + DAT_004dd324 * 0x12e)) * -0.5;
  afStack_d0[0x19] = 0.0;
  afStack_24[0] = 0.0;
  afStack_24[1] = 0.0;
  afStack_d0[0x21] = 0.0;
  afStack_d0[0x16] = 0.0;
  afStack_d0[0x17] = 0.0;
  afStack_d0[0x18] = 0.0;
  afStack_d0[0xd] = 0.0;
  afStack_d0[0xe] = 0.0;
  afStack_d0[0xf] = 0.0;
  afStack_d0[10] = 0.0;
  afStack_d0[0xb] = 0.0;
  afStack_d0[0xc] = 0.0;
  afStack_d0[0x25] = 0.0;
  afStack_d0[0x26] = 0.0;
  afStack_d0[0x27] = 0.0;
  afStack_d0[0x1c] = 0.0;
  afStack_d0[0x1d] = 0.0;
  afStack_d0[0x1e] = 0.0;
  afStack_d0[0x22] = 0.0;
  afStack_d0[0x23] = 0.0;
  afStack_d0[0x24] = 0.0;
  afStack_d0[7] = 0.0;
  afStack_d0[8] = 0.0;
  afStack_d0[9] = 0.0;
  afStack_d0[0x1a] = 0.0;
  iVar2 = (int)param_1 * 0xb0;
  afStack_d0[0x1b] = 0.0;
  afStack_d0[0x13] = 0.0;
  afStack_d0[0x14] = 0.0;
  afStack_d0[0x15] = 0.0;
  afStack_18[3] = 0.0;
  afStack_18[4] = 0.0;
  afStack_d0[0x10] = 0.0;
  afStack_d0[0x11] = 0.0;
  afStack_d0[0x12] = 0.0;
  afStack_18[0] = 0.0;
  afStack_18[1] = 0.0;
  afStack_18[2] = 0.0;
  fStack_dc = 0.0;
  puVar1 = (undefined4 *)(DAT_004e6030 + 0x7c + iVar2);
  fStack_e0 = 0.0;
  afStack_d0[6] = 0.0;
  fStack_d8 = 0.0;
  afStack_d0[0x28] = (float)*puVar1;
  fStack_d4 = *(float *)(DAT_004e6030 + 0x8c + iVar2);
  uStack_2c = puVar1[1];
  fStack_28 = (float)puVar1[2];
  FUN_00445e10(0x4e60c0);
  DAT_004a9884 = 0;
  FUN_00410fa0(param_1,0.0,(int)(afStack_d0 + 3),(int)afStack_d0);
  if ((0.05 < ABS(fStack_28)) || (0.01 < ABS(fStack_d4))) {
    FUN_00411ea0((int)param_1,param_2,fStack_d4,&fStack_dc,&fStack_e0,afStack_d0 + 6,&fStack_d8);
    FUN_00412010((int)param_1,(int)(afStack_d0 + 3),(int)afStack_d0,param_2,fStack_dc,fStack_e0,
                 afStack_d0 + 0xd,afStack_d0 + 10);
  }
  else if (DAT_004dd2f4 == 0) {
    *(float *)(DAT_004e6030 + 0x7c + iVar2) =
         *(float *)(DAT_004e6030 + 0x7c + iVar2) - *(float *)(DAT_004e6030 + 0x7c + iVar2);
    *(float *)(DAT_004e6030 + 0x8c + iVar2) =
         *(float *)(DAT_004e6030 + 0x8c + iVar2) - *(float *)(DAT_004e6030 + 0x8c + iVar2);
    DAT_004a9884 = 0;
  }
  FUN_004110a0((int)param_1,(int)(afStack_d0 + 0x10));
  FUN_00411150((int)param_1,(int)(afStack_d0 + 3),(int)afStack_d0,(int)(afStack_d0 + 0x1f),
               (int)(afStack_d0 + 0x16));
  FUN_00411780(param_1,param_3,(int)(afStack_d0 + 3),(int)afStack_d0,afStack_d0 + 0x22,
               afStack_d0 + 7);
  if (DAT_004dd2f4 == 1) {
    FUN_004125a0((int)param_1,fStack_e0,(int)afStack_d0,(int)(afStack_d0 + 7),afStack_d0 + 10,
                 fStack_d8);
  }
  FUN_004122e0(afStack_d0 + 3,afStack_d0,afStack_d0 + 0x1f,afStack_d0 + 0x16,afStack_d0 + 0xd,
               afStack_d0 + 10,afStack_d0 + 0x22,afStack_d0 + 7,afStack_d0 + 0x25,afStack_d0 + 0x1c)
  ;
  FUN_00412360(param_1,param_2,afStack_d0 + 0x19,afStack_d0 + 0x13,afStack_d0 + 0x25,
               afStack_d0 + 0x1c);
  FUN_00412480((int)param_1);
  FUN_004123a0((int)param_1,afStack_d0 + 0x19,afStack_d0 + 0x13,afStack_18 + 3,afStack_24,
               afStack_d0 + 0x10,afStack_18);
  return;
}


