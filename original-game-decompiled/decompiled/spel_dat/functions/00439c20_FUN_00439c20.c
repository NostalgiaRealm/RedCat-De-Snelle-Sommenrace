
/* ==== FUN_00439c20 @ 00439c20 ==== 
 * signature: undefined __stdcall FUN_00439c20(void)
 * body: 00439c20-00439c9e
 */

void FUN_00439c20(void)

{
  int iVar1;
  
  iVar1 = FUN_00427b70(0);
  if (DAT_005001e2 == 0xfffffff) {
    DAT_00500aa0 = 0;
    (&DAT_005009d0)[DAT_00500aa4] = iVar1;
    DAT_00500aa4 = DAT_00500aa4 + 1;
    return;
  }
  if ((DAT_00500aa4 < 0) || (9 < DAT_00500aa4)) {
    FUN_00483730((byte *)s__s___d__Index_current_time_check_004b51bc);
  }
  (&DAT_005009d0)[DAT_00500aa4] = iVar1;
  DAT_00500aa0 = iVar1 - (&DAT_005009f8)[DAT_00500aa4];
  DAT_00500aa4 = DAT_00500aa4 + 1;
  return;
}


