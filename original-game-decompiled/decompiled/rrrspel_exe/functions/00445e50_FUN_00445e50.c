
/* ==== FUN_00445e50 @ 00445e50 ==== 
 * signature: undefined __fastcall FUN_00445e50(int * param_1)
 * body: 00445e50-00445ed7
 */

void __fastcall FUN_00445e50(int *param_1)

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
      FUN_00465b80(s__s__d_____s_____HiRes_timer_fail_0049b420);
      goto LAB_00445eb4;
    }
    uVar1 = CONCAT44(local_8.s.HighPart,local_8.s.LowPart);
  }
  fVar2 = (float)param_1[2];
  param_1[2] = (int)((float)(longlong)uVar1 / (float)param_1[1]);
  param_1[3] = (int)((float)(longlong)uVar1 / (float)param_1[1] - fVar2);
LAB_00445eb4:
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 4;
    *(undefined4 *)(DAT_004e6078 + -4 + iVar5) = 0x3dcccccd;
  } while (iVar5 < 0x10);
  param_1[3] = 0;
  return;
}


