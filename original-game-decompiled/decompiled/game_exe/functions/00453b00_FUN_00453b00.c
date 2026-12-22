
/* ==== FUN_00453b00 @ 00453b00 ==== 
 * signature: bool __thiscall FUN_00453b00(void * this, char * param_1)
 * body: 00453b00-00453b40
 */

bool __thiscall FUN_00453b00(void *this,char *param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    FUN_004611f0(s__s__d____string_is_not_initialis_00492290);
  }
  iVar1 = __strcmpi(*(char **)this,param_1);
  return (bool)('\x01' - (iVar1 != 0));
}


