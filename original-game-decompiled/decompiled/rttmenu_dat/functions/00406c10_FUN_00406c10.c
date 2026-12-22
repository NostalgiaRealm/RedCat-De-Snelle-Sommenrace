
/* ==== FUN_00406c10 @ 00406c10 ==== 
 * signature: bool __cdecl FUN_00406c10(int param_1, level_record_t * param_2)
 * body: 00406c10-00406cfe
 */

bool __cdecl FUN_00406c10(int param_1,level_record_t *param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  undefined4 local_50;
  char local_4c [4];
  char local_48 [4];
  char local_44 [2];
  undefined4 local_42;
  undefined4 local_b;
  
  iVar1 = c_basetable::get_record_count(*(c_basetable **)(DAT_00483374 + 0x28));
  if (iVar1 == 0) {
    FUN_00407819();
    FUN_00423b10((byte *)s__s__d____Game__s_has_no_levels__R_00454ca4);
    FUN_0043f2ae(param_2 + 4,(byte *)s_level__d_00454ce0);
  }
  else {
    uVar2 = FUN_00406fd8();
    if (((uVar2 & 0xff) == 0) && (iVar1 = FUN_00406f3b(), param_1 < iVar1)) {
      iVar1 = FUN_0043ecd0(param_1,unaff_EDI);
      iVar1 = c_level::load_record(*(c_level **)(DAT_00483374 + 0x28),iVar1,param_2);
      return (bool)('\x01' - (iVar1 != 1));
    }
    local_50 = 1;
    local_4c[0] = s_CatPloma__00454cec[0];
    local_4c[1] = s_CatPloma__00454cec[1];
    local_4c[2] = s_CatPloma__00454cec[2];
    local_4c[3] = s_CatPloma__00454cec[3];
    local_48[0] = s_CatPloma__00454cec[4];
    local_48[1] = s_CatPloma__00454cec[5];
    local_48[2] = s_CatPloma__00454cec[6];
    local_48[3] = s_CatPloma__00454cec[7];
    local_44[0] = s_CatPloma__00454cec[8];
    local_44[1] = s_CatPloma__00454cec[9];
    puVar3 = &local_42;
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = 0;
    *(undefined1 *)((int)puVar3 + 2) = 0;
    local_b = 0xb;
    FUN_0043f630((undefined4 *)param_2,&local_50,0x49);
  }
  return true;
}


