
/* ==== FUN_00472f30 @ 00472f30 ==== 
 * signature: int __thiscall FUN_00472f30(void * this, char * param_1)
 * body: 00472f30-00472fd0
 */

int __thiscall FUN_00472f30(void *this,char *param_1)

{
  char *_Str2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_00473570((uint)(*(int *)this != 0),(byte *)s__s___d__Sound_types_not_allocate_004c2904);
  iVar4 = 0;
  if (0 < *(int *)((int)this + 4)) {
    iVar2 = 0;
    do {
      _Str2 = *(char **)(iVar2 + 0x2c + *(int *)this);
      if (_Str2 == (char *)0x0) {
        _Str2 = &DAT_004a054c;
      }
      iVar1 = __strcmpi(param_1,_Str2);
      if (iVar1 == 0) {
        iVar3 = *(int *)this + iVar4 * 0x38;
        break;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x38;
    } while (iVar4 < *(int *)((int)this + 4));
  }
  FUN_00473570((uint)(iVar3 != 0),(byte *)s__s___d__Sound_type__s_not_found__004c292c);
  return iVar3;
}


