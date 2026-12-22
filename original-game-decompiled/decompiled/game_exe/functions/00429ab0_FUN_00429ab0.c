
/* ==== FUN_00429ab0 @ 00429ab0 ==== 
 * signature: undefined __stdcall FUN_00429ab0(void)
 * body: 00429ab0-00429b21
 */

void FUN_00429ab0(void)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  
  if (DAT_004d57cc == 0) {
    FUN_00454434(&DAT_004de4c8,s_LORADAR_PCX_0048d42c);
  }
  else if (DAT_004d57cc == 1) {
    FUN_00454434(&DAT_004de4c8,s_HIRADAR_PCX_0048d438);
  }
  piVar2 = (int *)FUN_00461a30(0x10,0x10);
  bVar1 = FUN_00466240(piVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    DAT_004d5804 = 0;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return;
}


