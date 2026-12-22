
/* ==== FUN_004136cc @ 004136cc ==== 
 * signature: undefined * __stdcall FUN_004136cc(void)
 * body: 004136cc-004139a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004136cc(void)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_ca8;
  int local_c9c;
  antwoord_record_t aaStack_c98 [4];
  uint auStack_c94 [64];
  int aiStack_b94 [595];
  int local_248 [65];
  int local_144;
  int local_138;
  antwoord_record_t local_134 [264];
  int local_2c [10];
  
  bVar1 = FUN_004136b0();
  if (bVar1) {
    iVar3 = FUN_004139a7();
    uVar4 = FUN_0043f4a8();
    if (iVar3 == 0) {
      puVar2 = (undefined *)0x0;
    }
    else {
      for (local_138 = 0; local_138 < 3; local_138 = local_138 + 1) {
        FUN_00413b6d((int)uVar4 % iVar3);
        FUN_00413ba2((vraag_record_t *)local_248);
        FUN_00413bce(local_144,local_134);
        for (local_ca8 = 0; local_ca8 < 10; local_ca8 = local_ca8 + 1) {
          _memset(aaStack_c98 + local_ca8 * 0x108,0,0x108);
          iVar5 = c_basetable::move_next(*(c_basetable **)(DAT_00483374 + 4));
          if ((iVar5 == 0) ||
             (c_antwoord::get_current_record
                        (*(c_antwoord **)(DAT_00483374 + 4),aaStack_c98 + local_ca8 * 0x108),
             aiStack_b94[local_ca8 * 0x42] != local_248[0])) break;
          local_2c[local_ca8] = local_ca8;
        }
        if (1 < local_ca8) break;
        FUN_00423b10((byte *)s___s___d____Try__d__question___s__0045c01c);
      }
      if ((local_ca8 < 2) || (local_138 == 3)) {
        FUN_00423b10((byte *)s___s___d____Database_corrupted_0045c084);
        FUN_00423d00((byte *)s___s___d____Database_corrupted_0045c0d0);
        puVar2 = (undefined *)0x0;
      }
      else {
        FUN_00413afe((int)local_2c,local_ca8);
        FUN_0043f300((uint *)&DAT_004721c8,auStack_c94 + local_2c[0] * 0x42);
        FUN_0043f300((uint *)&DAT_004722c8,auStack_c94 + local_2c[1] * 0x42);
        local_2c[0] = 0;
        local_2c[1] = 1;
        local_2c[2] = 2;
        FUN_00413afe((int)local_2c,3);
        _DAT_004723c8 = &DAT_004723dc;
        _DAT_004723cc = &DAT_004720c8 + local_2c[0] * 0x100;
        _DAT_004723d0 = &DAT_004720c8 + local_2c[1] * 0x100;
        _DAT_004723d4 = &DAT_004720c8 + local_2c[2] * 0x100;
        for (local_c9c = 0; local_c9c < 3; local_c9c = local_c9c + 1) {
          if (local_2c[local_c9c] == 0) {
            _DAT_004723d8 = local_c9c;
          }
        }
        puVar2 = &DAT_004723c8;
      }
    }
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


