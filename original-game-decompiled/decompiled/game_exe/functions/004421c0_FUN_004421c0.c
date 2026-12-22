
/* ==== FUN_004421c0 @ 004421c0 ==== 
 * signature: undefined __fastcall FUN_004421c0(int * param_1)
 * body: 004421c0-00442247
 */

void __fastcall FUN_004421c0(int *param_1)

{
  ulonglong uVar1;
  float fVar2;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  LARGE_INTEGER local_8;
  
  if (*param_1 == 0) {
    DVar4 = timeGetTime();
    uVar1 = (ulonglong)DVar4;
  }
  else {
    BVar3 = QueryPerformanceCounter(&local_8);
    if (BVar3 == 0) {
      FUN_004611f0(s__s__d_____s_____HiRes_timer_fail_00493ed0);
      goto LAB_00442224;
    }
    uVar1 = CONCAT44(local_8.s.HighPart,local_8.s.LowPart);
  }
  fVar2 = (float)param_1[2];
  param_1[2] = (int)((float)(longlong)uVar1 / (float)param_1[1]);
  param_1[3] = (int)((float)(longlong)uVar1 / (float)param_1[1] - fVar2);
LAB_00442224:
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 4;
    *(undefined4 *)(DAT_004de710 + -4 + iVar5) = 0x3dcccccd;
  } while (iVar5 < 0x10);
  param_1[3] = 0;
  return;
}


