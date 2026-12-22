
/* ==== FUN_0043c7e0 @ 0043c7e0 ==== 
 * signature: char * __thiscall FUN_0043c7e0(void * this, char * param_1)
 * body: 0043c7e0-0043ca5e
 */

char * __thiscall FUN_0043c7e0(void *this,char *param_1)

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
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  this_00 = (int *)((int)this + 0x10e);
  iVar6 = FUN_0043ded0(this_00,param_1);
  if (iVar6 != -1) {
    if (*(int *)((int)this + 0x11a) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar6 < 0) || (*(int *)((int)this + 0x112) <= iVar6)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)((int)this + 0x11e) + iVar6) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    iVar7 = iVar6 * 0x130;
    iVar1 = *this_00 + 4 + iVar7;
    uVar2 = *(undefined4 *)(*this_00 + 4 + iVar7);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    uVar4 = *(undefined4 *)(iVar1 + 8);
    uVar5 = *(undefined4 *)(iVar1 + 0xc);
    if (*(int *)((int)this + 0x11a) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar6 < 0) || (*(int *)((int)this + 0x112) <= iVar6)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)((int)this + 0x11e) + iVar6) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    iVar6 = *(int *)(*this_00 + 0x14 + iVar7);
    if (iVar6 == 1) {
      FUN_00461040(s_constant_force_004933b8);
      param_1 = (char *)FUN_00435610(10000);
    }
    else if (iVar6 == 3) {
      FUN_00461040(s_periodic_force_004933c8);
      param_1 = (char *)FUN_004357a0();
    }
    else if (iVar6 == 0xff) {
      param_1 = (char *)FUN_00435930();
    }
    if (DAT_004de5bc == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if (((int)param_1 < 0) || (DAT_004de5b4 <= (int)param_1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (param_1[DAT_004de5c0] == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    FUN_00435bd0(*(void **)(DAT_004de5b0 + (int)param_1 * 4),*(int **)((int)this + 8),uVar2,uVar3,
                 uVar4,uVar5);
    return param_1;
  }
  return (char *)0xffffffff;
}


