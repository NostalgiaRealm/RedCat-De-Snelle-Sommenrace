
/* ==== FUN_00475500 @ 00475500 ==== 
 * signature: undefined __cdecl FUN_00475500(uint param_1, int param_2)
 * body: 00475500-00475633
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00475500(uint param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 auStack_3c [15];
  
  bVar1 = FUN_00475430(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_00483730((byte *)s_nb_table_entries___d__moet_een_m_004c2d70);
  }
  _DAT_004c2d1c = (float)param_2;
  DAT_004c2d18 = param_1;
  DAT_004c2d20 = param_1 - 1;
  DAT_00530538 = LocalAlloc(0x40,param_1 * 4);
  if (DAT_00530538 == (HLOCAL)0x0) {
    FUN_00483730((byte *)s__s__d____error_allocating_cos_si_004c2d24);
  }
  DAT_00530580 = LocalAlloc(0x40,DAT_004c2d18 * 4);
  if (DAT_00530580 == (HLOCAL)0x0) {
    FUN_00483730((byte *)s__s__d____error_allocating_cos_si_004c2d24);
  }
  param_2 = 0;
  if (0 < (int)DAT_004c2d18) {
    do {
      fVar5 = (float10)param_2;
      param_2 = param_2 + 1;
      fVar6 = (float10)fsin((fVar5 / (float10)(int)DAT_004c2d18) * (float10)6.2831855);
      *(float *)((int)DAT_00530538 + param_2 * 4 + -4) = (float)fVar6;
      fVar5 = (float10)fcos((fVar5 / (float10)(int)DAT_004c2d18) * (float10)6.2831855);
      *(float *)((int)DAT_00530580 + param_2 * 4 + -4) = (float)fVar5;
    } while (param_2 < (int)DAT_004c2d18);
  }
  _DAT_005305c8 = 1;
  puVar2 = (undefined4 *)FUN_00475480(auStack_3c);
  puVar4 = &DAT_00530540;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar2 = (undefined4 *)FUN_004754d0(auStack_3c);
  puVar4 = &DAT_00530588;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


