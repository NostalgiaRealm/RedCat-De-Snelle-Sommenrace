
/* ==== FUN_0043dfc0 @ 0043dfc0 ==== 
 * signature: undefined4 __cdecl FUN_0043dfc0(uint param_1, speler_record_t * param_2)
 * body: 0043dfc0-0043e025
 */

undefined4 __cdecl FUN_0043dfc0(uint param_1,speler_record_t *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0043dda0(param_1);
  if (uVar1 == 0) {
    FUN_00423b10((byte *)s__s__d___Could_not_find_record_wi_0046a83c);
    return 0;
  }
  iVar2 = c_speler::load_record(*(c_speler **)(DAT_00483374 + 0x30),uVar1,param_2);
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_load_record_wi_0046a808);
  }
  return 1;
}


