
/* ==== FUN_00458dc8 @ 00458dc8 ==== 
 * signature: undefined4 __thiscall FUN_00458dc8(void * this, char * param_1)
 * body: 00458dc8-00458e4f
 */

undefined4 __thiscall FUN_00458dc8(void *this,char *param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  char *_Str2;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)((int)this + 0xc) <= local_8) {
      FUN_00465b80(s_find_texture_index___texture_<_s_0049e588);
      return 0;
    }
    uVar1 = FUN_00465580((void *)((int)this + 0x5a),local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      _Str2 = (char *)FUN_004597f0((void *)((int)this + 0x5a),local_8);
      iVar2 = __strcmpi(param_1,_Str2);
      if (iVar2 == 0) {
        iVar2 = FUN_004597f0((void *)((int)this + 0x5a),local_8);
        return *(undefined4 *)(iVar2 + 0xd);
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


