
/* ==== FUN_004544bc @ 004544bc ==== 
 * signature: int __thiscall FUN_004544bc(void * this, char * param_1)
 * body: 004544bc-0045453a
 */

int __thiscall FUN_004544bc(void *this,char *param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  char *_Str2;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)((int)this + 4) <= local_8) {
      FUN_004611f0(s_find_anim_name_index___anim_<_s>_00496f00);
      return 0;
    }
    uVar1 = FUN_00458570((void *)((int)this + 0xa0),local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      _Str2 = (char *)FUN_004550a0((void *)((int)this + 0xa0),local_8);
      iVar2 = __strcmpi(param_1,_Str2);
      if (iVar2 == 0) {
        return local_8;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


