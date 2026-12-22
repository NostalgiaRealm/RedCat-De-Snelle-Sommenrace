
/* ==== FUN_00454db5 @ 00454db5 ==== 
 * signature: undefined __cdecl FUN_00454db5(int param_1, uint param_2, float * param_3, undefined4 * param_4, float param_5, float param_6)
 * body: 00454db5-00455012
 */

void __cdecl
FUN_00454db5(int param_1,uint param_2,float *param_3,undefined4 *param_4,float param_5,float param_6
            )

{
  double dVar1;
  float *pfVar2;
  undefined4 extraout_ECX;
  float10 fVar3;
  float local_88 [3];
  undefined1 local_7c [12];
  undefined1 local_70 [12];
  float local_64 [3];
  undefined4 local_58 [3];
  undefined4 local_4c [3];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c [3];
  uint local_10;
  float local_c;
  float local_8;
  
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    FUN_00409800(&local_34,*(undefined4 *)(param_1 + local_10 * 0x20),
                 *(undefined4 *)(param_1 + 4 + local_10 * 0x20),
                 *(undefined4 *)(param_1 + 8 + local_10 * 0x20));
    FUN_00409800(&local_40,*(undefined4 *)(param_1 + 0xc + local_10 * 0x20),
                 *(undefined4 *)(param_1 + 0x10 + local_10 * 0x20),
                 *(undefined4 *)(param_1 + 0x14 + local_10 * 0x20));
    pfVar2 = (float *)FUN_0045459e(local_4c,&local_34,param_4);
    local_34 = *pfVar2;
    local_30 = pfVar2[1];
    local_2c = pfVar2[2];
    pfVar2 = (float *)FUN_0045464a(local_58,&local_40,param_4);
    pfVar2 = FUN_004550c0(local_64,pfVar2);
    local_40 = *pfVar2;
    local_3c = pfVar2[1];
    local_38 = pfVar2[2];
    pfVar2 = FUN_00455020(local_70,&local_34,param_3);
    FUN_004550c0(local_1c,pfVar2);
    fVar3 = FUN_00455120(&local_40,local_1c);
    pfVar2 = FUN_004551b0(local_7c,&local_40,(float)(fVar3 * (float10)2.0));
    FUN_00455020(&local_28,local_1c,pfVar2);
    fVar3 = (float10)FUN_00471d24(extraout_ECX);
    fVar3 = (fVar3 / (float10)3.1415927 + (float10)0.5) * (float10)param_6;
    local_c = (float)fVar3;
    dVar1 = (double)fVar3;
    fVar3 = FUN_00473130(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
    local_c = (float)((float10)local_c - fVar3);
    local_24 = 0.0;
    pfVar2 = FUN_004550c0(local_88,&local_28);
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    if (local_20 <= 0.0) {
      fVar3 = (float10)FUN_00473864(local_28);
      fVar3 = (float10)1.0 - (fVar3 / (float10)3.1415927) * (float10)0.5;
    }
    else {
      fVar3 = (float10)FUN_00473864(local_28);
      fVar3 = (fVar3 / (float10)3.1415927) * (float10)0.5;
    }
    local_8 = (float)fVar3;
    local_8 = local_8 * param_5;
    fVar3 = FUN_00473130(SUB84((double)local_8,0),(uint)((ulonglong)(double)local_8 >> 0x20));
    local_8 = (float)((float10)local_8 - fVar3);
    *(float *)(param_1 + 0x18 + local_10 * 0x20) = local_8;
    *(float *)(param_1 + 0x1c + local_10 * 0x20) = local_c;
  }
  return;
}


