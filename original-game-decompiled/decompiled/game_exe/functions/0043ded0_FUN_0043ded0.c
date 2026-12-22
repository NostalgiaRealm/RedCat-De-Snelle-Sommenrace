
/* ==== FUN_0043ded0 @ 0043ded0 ==== 
 * signature: int __thiscall FUN_0043ded0(void * this, char * param_1)
 * body: 0043ded0-0043dfa0
 */

int __thiscall FUN_0043ded0(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(int *)((int)this + 4) < 1) {
    return -1;
  }
  iVar2 = 0;
  while( true ) {
    if (*(int *)((int)this + 0xc) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar2 < 0) || (*(int *)((int)this + 4) <= iVar3)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar3 + *(int *)((int)this + 0x10)) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    iVar1 = __strcmpi((char *)(*(int *)this + 0x20 + iVar2),param_1);
    if (iVar1 == 0) break;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x130;
    if (*(int *)((int)this + 4) <= iVar3) {
      return -1;
    }
  }
  return iVar3;
}


