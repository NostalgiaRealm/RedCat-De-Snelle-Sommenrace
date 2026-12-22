
/* ==== FUN_00412992 @ 00412992 ==== 
 * signature: undefined __cdecl FUN_00412992(int param_1)
 * body: 00412992-00412a34
 */

void __cdecl FUN_00412992(int param_1)

{
  bool bVar1;
  
  if (param_1 == 0) {
    bVar1 = FUN_00412a35();
    if (bVar1) {
      FUN_00423b10((byte *)s__s__d____CD_ROM_game_inserted__t_0045b6a8);
      FUN_00412afb();
      DAT_0045b670 = '\x01';
    }
    FUN_00423b10((byte *)s__s__d____CD_ROM_inserted_0045b708);
  }
  else if (param_1 == 1) {
    if (DAT_0045b670 != '\0') {
      FUN_00423b10((byte *)s__s__d____CD_ROM_removed__no_than_0045b758);
      FUN_00412b76();
      DAT_0045b670 = '\0';
    }
    FUN_00423b10((byte *)s__s__d____CD_ROM_removed_0045b7b0);
  }
  return;
}


