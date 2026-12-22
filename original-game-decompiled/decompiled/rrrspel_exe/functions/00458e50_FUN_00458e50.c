
/* ==== FUN_00458e50 @ 00458e50 ==== 
 * signature: int __thiscall FUN_00458e50(void * this, char * param_1)
 * body: 00458e50-00458ece
 */

int __thiscall FUN_00458e50(void *this,char *param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  char *_Str2;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)((int)this + 4) <= local_8) {
      FUN_00465b80(s_find_anim_name_index___anim_<_s>_0049e5b8);
      return 0;
    }
    uVar1 = FUN_00465580((void *)((int)this + 0xa0),local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      _Str2 = (char *)FUN_00459bf0((void *)((int)this + 0xa0),local_8);
      iVar2 = __strcmpi(param_1,_Str2);
      if (iVar2 == 0) {
        return local_8;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


