
/* ==== FUN_00458ecf @ 00458ecf ==== 
 * signature: undefined4 __thiscall FUN_00458ecf(void * this, char * param_1)
 * body: 00458ecf-00458f3b
 */

uint __thiscall FUN_00458ecf(void *this,char *param_1)

{
  undefined1 uVar1;
  uint in_EAX;
  undefined3 extraout_var;
  char *_Str2;
  int iVar2;
  uint local_8;
  
  local_8 = 0;
  do {
    if (*(int *)((int)this + 4) <= (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    uVar1 = FUN_00465580((void *)((int)this + 0xa0),local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      _Str2 = (char *)FUN_00459bf0((void *)((int)this + 0xa0),local_8);
      iVar2 = __strcmpi(param_1,_Str2);
      if (iVar2 == 0) {
        return 1;
      }
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  } while( true );
}


