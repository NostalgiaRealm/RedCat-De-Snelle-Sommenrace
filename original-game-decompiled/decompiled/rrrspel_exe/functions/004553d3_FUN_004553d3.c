
/* ==== FUN_004553d3 @ 004553d3 ==== 
 * signature: undefined __cdecl FUN_004553d3(uint param_1)
 * body: 004553d3-00455540
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004553d3(uint param_1)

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
  
  bVar1 = FUN_00455222(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_00465b80(s_nb_table_entries___d__moet_een_m_0049d8b8);
  }
  DAT_0049d8ac = param_1;
  _DAT_0049d8b0 = (float)(int)param_1;
  DAT_0049d8b4 = param_1 - 1;
  DAT_0050ce78 = LocalAlloc(0x40,param_1 << 2);
  if (DAT_0050ce78 == (HLOCAL)0x0) {
    FUN_00465b80(s__s__d____error_allocating_cos_si_0049d90c);
  }
  DAT_0050cec0 = LocalAlloc(0x40,DAT_0049d8ac << 2);
  if (DAT_0050cec0 == (HLOCAL)0x0) {
    FUN_00465b80(s__s__d____error_allocating_cos_si_0049d944);
  }
  for (local_8 = 0; local_8 < (int)DAT_0049d8ac; local_8 = local_8 + 1) {
    local_c = (float)local_8;
    fVar5 = (float10)FUN_00473554(local_8);
    *(float *)((int)DAT_0050ce78 + local_8 * 4) = (float)fVar5;
    fVar5 = (float10)FUN_00473604(extraout_ECX);
    *(float *)((int)DAT_0050cec0 + local_8 * 4) = (float)fVar5;
  }
  _DAT_0050cf08 = 1;
  puVar2 = FUN_004552dd(local_4c);
  puVar4 = &DAT_0050ce80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar2 = FUN_00455363(local_8c);
  puVar4 = &DAT_0050cec8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


