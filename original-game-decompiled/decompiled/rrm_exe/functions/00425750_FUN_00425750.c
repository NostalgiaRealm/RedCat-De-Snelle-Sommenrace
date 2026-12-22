
/* ==== FUN_00425750 @ 00425750 ==== 
 * signature: uint __cdecl FUN_00425750(uint param_1)
 * body: 00425750-0042578a
 */

uint __cdecl FUN_00425750(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1;
  iVar2 = c_speler::exist_slot_nummer(*(c_speler **)(DAT_00477814 + 0x30),param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = c_speler::slot_nummer_to_primary_key
                    (*(c_speler **)(DAT_00477814 + 0x30),uVar1,(int *)&param_1);
  return -(uint)(iVar2 != 0) & param_1;
}


