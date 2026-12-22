
/* ==== FUN_00442090 @ 00442090 ==== 
 * signature: undefined __fastcall FUN_00442090(int * param_1)
 * body: 00442090-00442179
 */

void __fastcall FUN_00442090(int *param_1)

{
  float fVar1;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  LARGE_INTEGER local_8;
  
  if (*param_1 == 0) {
    DVar3 = timeGetTime();
    local_8.s.HighPart = 0;
    local_8.s.LowPart = DVar3;
  }
  else {
    BVar2 = QueryPerformanceCounter(&local_8);
    if (BVar2 == 0) {
      FUN_004611f0(s__s__d_____s_____HiRes_timer_fail_00493ed0);
      goto LAB_004420f1;
    }
  }
  fVar1 = (float)param_1[2];
  param_1[2] = (int)((float)(longlong)local_8 / (float)param_1[1]);
  param_1[3] = (int)((float)(longlong)local_8 / (float)param_1[1] - fVar1);
LAB_004420f1:
  *(int *)(DAT_004de710 + DAT_004de768 * 4) = param_1[3];
  iVar5 = 2;
  param_1[3] = (int)((float)param_1[3] * 0.5);
  fVar1 = 0.5;
  iVar4 = DAT_004de768;
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) {
      iVar4 = 3;
    }
    iVar5 = iVar5 + -1;
    fVar1 = fVar1 * 0.5;
    param_1[3] = (int)(*(float *)(DAT_004de710 + iVar4 * 4) * fVar1 + (float)param_1[3]);
  } while (iVar5 != 0);
  iVar4 = iVar4 + -1;
  if (iVar4 < 0) {
    iVar4 = 3;
  }
  param_1[3] = (int)(*(float *)(DAT_004de710 + iVar4 * 4) * fVar1 + (float)param_1[3]);
  DAT_004de768 = DAT_004de768 + 1;
  if (3 < DAT_004de768) {
    DAT_004de768 = 0;
  }
  return;
}


