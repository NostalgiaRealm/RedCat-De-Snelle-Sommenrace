
/* ==== FUN_00450c03 @ 00450c03 ==== 
 * signature: undefined __cdecl FUN_00450c03(uint param_1)
 * body: 00450c03-00450d70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00450c03(uint param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_8c [16];
  undefined4 local_4c [16];
  float local_c;
  int local_8;
  
  bVar1 = FUN_00450a52(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_004611f0(s_nb_table_entries___d__moet_een_m_00496298);
  }
  DAT_0049628c = param_1;
  _DAT_00496290 = (float)(int)param_1;
  DAT_00496294 = param_1 - 1;
  DAT_00505510 = LocalAlloc(0x40,param_1 << 2);
  if (DAT_00505510 == (HLOCAL)0x0) {
    FUN_004611f0(s__s__d____error_allocating_cos_si_004962ec);
  }
  DAT_00505558 = LocalAlloc(0x40,DAT_0049628c << 2);
  if (DAT_00505558 == (HLOCAL)0x0) {
    FUN_004611f0(s__s__d____error_allocating_cos_si_00496324);
  }
  for (local_8 = 0; local_8 < (int)DAT_0049628c; local_8 = local_8 + 1) {
    local_c = (float)local_8;
    fVar5 = (float10)FUN_0046e834(local_8);
    *(float *)((int)DAT_00505510 + local_8 * 4) = (float)fVar5;
    fVar5 = (float10)FUN_0046e8e4(extraout_ECX);
    *(float *)((int)DAT_00505558 + local_8 * 4) = (float)fVar5;
  }
  _DAT_005055a0 = 1;
  puVar2 = FUN_00450b0d(local_4c);
  puVar4 = &DAT_00505518;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar2 = FUN_00450b93(local_8c);
  puVar4 = &DAT_00505560;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


