
/* ==== FUN_0043ddb0 @ 0043ddb0 ==== 
 * signature: undefined * __thiscall FUN_0043ddb0(void * this, int param_1)
 * body: 0043ddb0-0043de48
 */

undefined * __thiscall FUN_0043ddb0(void *this,int param_1)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  int iVar3;
  int iVar4;
  
  iVar1 = (*(code *)**(undefined4 **)this)();
  iVar4 = 0;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      _Str2 = &DAT_004a054c;
      if (*(char **)(param_1 + 4) != (char *)0x0) {
        _Str2 = *(char **)(param_1 + 4);
      }
      _Str1 = *(char **)(*(int *)(*(int *)((int)this + 4) + 4) + iVar3 + 0x14);
      if (_Str1 == (char *)0x0) {
        _Str1 = &DAT_004a054c;
      }
      iVar2 = __strcmpi(_Str1,_Str2);
      if (iVar2 == 0) {
        return (undefined *)(*(int *)(*(int *)((int)this + 4) + 4) + iVar4 * 0x28);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x28;
    } while (iVar4 < iVar1);
  }
  FUN_00483730((byte *)s__s__d____Couldn_t_find_item_with_004b7a08);
  return &DAT_00508a30;
}


