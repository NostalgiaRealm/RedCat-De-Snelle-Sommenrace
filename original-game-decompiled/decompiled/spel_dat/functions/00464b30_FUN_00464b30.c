
/* ==== FUN_00464b30 @ 00464b30 ==== 
 * signature: undefined __fastcall FUN_00464b30(int * param_1)
 * body: 00464b30-00464bb5
 */

void __fastcall FUN_00464b30(int *param_1)

{
  ulonglong uVar1;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  LARGE_INTEGER local_8;
  
  if (*param_1 == 0) {
    DVar3 = timeGetTime();
    uVar1 = (ulonglong)DVar3;
  }
  else {
    BVar2 = QueryPerformanceCounter(&local_8);
    if (BVar2 == 0) {
      FUN_00483730((byte *)s__s__d_____s_____HiRes_timer_fail_004c0834);
      goto LAB_00464b92;
    }
    uVar1 = CONCAT44(local_8.s.HighPart,local_8.s.LowPart);
  }
  param_1[3] = (int)((float)(longlong)uVar1 / (float)param_1[1] - (float)param_1[2]);
  param_1[2] = (int)((float)(longlong)uVar1 / (float)param_1[1]);
LAB_00464b92:
  iVar4 = 0;
  do {
    iVar5 = iVar4 + 4;
    *(undefined4 *)(iVar4 + DAT_00509530) = 0x3dcccccd;
    iVar4 = iVar5;
  } while (iVar5 < 0x10);
  param_1[3] = 0;
  return;
}


