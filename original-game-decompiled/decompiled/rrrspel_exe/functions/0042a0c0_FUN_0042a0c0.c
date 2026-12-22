
/* ==== FUN_0042a0c0 @ 0042a0c0 ==== 
 * signature: undefined __stdcall FUN_0042a0c0(void)
 * body: 0042a0c0-0042a131
 */

void FUN_0042a0c0(void)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  
  if (DAT_004dcf04 == 0) {
    FUN_00458dc8(&DAT_004e5e00,s_LORADAR_PCX_00494514);
  }
  else if (DAT_004dcf04 == 1) {
    FUN_00458dc8(&DAT_004e5e00,s_HIRADAR_PCX_00494520);
  }
  piVar2 = (int *)FUN_004663c0(0x10,0x10);
  bVar1 = FUN_0046abd0(piVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    DAT_004dcf3c = 0;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return;
}


