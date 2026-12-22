
/* ==== FUN_004311c0 @ 004311c0 ==== 
 * signature: undefined __stdcall FUN_004311c0(void)
 * body: 004311c0-0043123e
 */

void FUN_004311c0(void)

{
  int iVar1;
  
  iVar1 = FUN_004275a0(0);
  if (DAT_004dcf60 == 0xfffffff) {
    DAT_004dde88 = 0;
    (&DAT_004dddb8)[DAT_004dde8c] = iVar1;
    DAT_004dde8c = DAT_004dde8c + 1;
    return;
  }
  if ((DAT_004dde8c < 0) || (9 < DAT_004dde8c)) {
    FUN_00465b80(s__s___d__Index_current_time_check_00495fe4);
  }
  (&DAT_004dddb8)[DAT_004dde8c] = iVar1;
  DAT_004dde88 = iVar1 - (&DAT_004ddde0)[DAT_004dde8c];
  DAT_004dde8c = DAT_004dde8c + 1;
  return;
}


