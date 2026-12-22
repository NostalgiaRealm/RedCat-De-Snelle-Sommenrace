
/* ==== FUN_00453e91 @ 00453e91 ==== 
 * signature: undefined4 * __thiscall FUN_00453e91(void * this, undefined4 * param_1)
 * body: 00453e91-00453f31
 */

undefined4 * __thiscall FUN_00453e91(void *this,undefined4 *param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_48 [16];
  float local_8;
  
  fVar6 = (float10)FUN_00473604(this);
  fVar7 = (float10)FUN_00473554(extraout_ECX);
  local_8 = (float)fVar7;
  puVar4 = &DAT_0050ce80;
  puVar5 = local_48;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  pfVar2 = (float *)FUN_00455190(local_48,0,0);
  *pfVar2 = (float)fVar6;
  pfVar2 = (float *)FUN_00455190(local_48,1,1);
  *pfVar2 = (float)fVar6;
  fVar1 = -local_8;
  pfVar2 = (float *)FUN_00455190(local_48,0,1);
  *pfVar2 = fVar1;
  pfVar2 = (float *)FUN_00455190(local_48,1,0);
  *pfVar2 = local_8;
  puVar4 = local_48;
  puVar5 = param_1;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return param_1;
}


