
/* ==== FUN_004584c0 @ 004584c0 ==== 
 * signature: bool __thiscall FUN_004584c0(void * this, char * param_1)
 * body: 004584c0-00458500
 */

bool __thiscall FUN_004584c0(void *this,char *param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    FUN_00465b80(s__s__d____string_is_not_initialis_004997e0);
  }
  iVar1 = __strcmpi(*(char **)this,param_1);
  return (bool)('\x01' - (iVar1 != 0));
}


