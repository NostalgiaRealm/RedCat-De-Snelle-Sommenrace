
/* ==== FUN_00440380 @ 00440380 ==== 
 * signature: char * __thiscall FUN_00440380(void * this, char * param_1)
 * body: 00440380-004405fe
 */

char * __thiscall FUN_00440380(void *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *this_00;
  
  if (*(int *)((int)this + 0x3c) == 0) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  this_00 = (int *)((int)this + 0x10e);
  iVar6 = FUN_00441a70(this_00,param_1);
  if (iVar6 != -1) {
    if (*(int *)((int)this + 0x11a) == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar6 < 0) || (*(int *)((int)this + 0x112) <= iVar6)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(*(int *)((int)this + 0x11e) + iVar6) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    iVar7 = iVar6 * 0x130;
    iVar1 = *this_00 + 4 + iVar7;
    uVar2 = *(undefined4 *)(*this_00 + 4 + iVar7);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    uVar4 = *(undefined4 *)(iVar1 + 8);
    uVar5 = *(undefined4 *)(iVar1 + 0xc);
    if (*(int *)((int)this + 0x11a) == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar6 < 0) || (*(int *)((int)this + 0x112) <= iVar6)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(*(int *)((int)this + 0x11e) + iVar6) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    iVar6 = *(int *)(*this_00 + 0x14 + iVar7);
    if (iVar6 == 1) {
      FUN_004659d0(s_constant_force_0049a908);
      param_1 = (char *)FUN_004391b0(10000);
    }
    else if (iVar6 == 3) {
      FUN_004659d0(s_periodic_force_0049a918);
      param_1 = (char *)FUN_00439340();
    }
    else if (iVar6 == 0xff) {
      param_1 = (char *)FUN_004394d0();
    }
    if (DAT_004e5f24 == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if (((int)param_1 < 0) || (DAT_004e5f1c <= (int)param_1)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (param_1[DAT_004e5f28] == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    FUN_00439770(*(void **)(DAT_004e5f18 + (int)param_1 * 4),*(int **)((int)this + 8),uVar2,uVar3,
                 uVar4,uVar5);
    return param_1;
  }
  return (char *)0xffffffff;
}


