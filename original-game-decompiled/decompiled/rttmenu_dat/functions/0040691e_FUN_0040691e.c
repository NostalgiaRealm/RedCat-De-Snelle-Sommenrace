
/* ==== FUN_0040691e @ 0040691e ==== 
 * signature: undefined4 __stdcall FUN_0040691e(void)
 * body: 0040691e-004069e2
 */

undefined4 FUN_0040691e(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint local_8c;
  uint local_88;
  undefined4 local_84 [32];
  
  local_88 = 0;
  while( true ) {
    iVar2 = FUN_004065c4();
    if (iVar2 <= (int)local_88) break;
    bVar1 = FUN_0043dde0(local_88,&local_8c);
    if (CONCAT31(extraout_var,bVar1) == 1) {
      iVar2 = FUN_0043dfc0(local_88,(speler_record_t *)local_84);
      if (iVar2 == 1) {
        *(undefined4 *)(&DAT_00471dc5 + local_88 * 0x4d) = local_84[0];
        FUN_00406bc8(local_88,(int)local_84);
        FUN_00423b10((byte *)s_Loading__s_for_id__d_00454b9c);
      }
    }
    local_88 = local_88 + 1;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


