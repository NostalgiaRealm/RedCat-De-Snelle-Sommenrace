
/* ==== FUN_004230c3 @ 004230c3 ==== 
 * signature: undefined __fastcall FUN_004230c3(int param_1)
 * body: 004230c3-00423199
 */

void __fastcall FUN_004230c3(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  puVar1 = (undefined1 *)
           FUN_00419580((void *)(*(int *)(param_1 + 1) + 0x5a),
                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&DAT_00473108);
  FUN_00423b10((byte *)s__s__d____Invalidating_link_point_00463538);
  FUN_00433850((int)puVar1);
  FUN_00423b10((byte *)s__s__d____Reloading_link_new_poin_00463598);
  FUN_00433940(puVar1);
  iVar2 = FUN_0041bbd0((int)(puVar1 + 0x52));
  FUN_00423b10((byte *)s__s__d____There_are_now__d_links_004635f8);
  for (local_10 = 0; local_10 < iVar2; local_10 = local_10 + 1) {
    FUN_00423b10((byte *)s__s__d____Setting_OnClick_for_lin_00463654);
    iVar3 = FUN_0041c7a0(puVar1 + 0x52,local_10);
    *(code **)(iVar3 + 8) = FUN_0042195a;
  }
  return;
}


