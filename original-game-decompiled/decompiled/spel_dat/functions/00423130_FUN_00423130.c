
/* ==== FUN_00423130 @ 00423130 ==== 
 * signature: undefined __stdcall FUN_00423130(void)
 * body: 00423130-004231d9
 */

void FUN_00423130(void)

{
  DWORD DVar1;
  uint uVar2;
  
  if (DAT_004d29f8 != 0) {
    if ((DAT_004d1a50 < 0) || (999 < DAT_004d1a50)) {
      FUN_00483730((byte *)s__s___d__g_nr_times_called_incorr_004aef58);
    }
    DVar1 = GetTickCount();
    (&DAT_004d0aac)[DAT_004d1a50] = DVar1 - DAT_004d1a4c;
    DAT_004d1a50 = DAT_004d1a50 + 1;
    return;
  }
  if ((DAT_004d1a50 < 0) || (999 < DAT_004d1a50)) {
    FUN_00483730((byte *)s__s___d__g_nr_times_called_incorr_004aefb4);
  }
  uVar2 = (&DAT_004d1a54)[DAT_004d1a50];
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (100 < (int)uVar2) {
    uVar2 = 100;
  }
  FUN_004231e0(uVar2);
  DAT_004d1a50 = DAT_004d1a50 + 1;
  return;
}


