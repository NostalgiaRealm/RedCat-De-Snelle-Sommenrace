
/* ==== FUN_00454434 @ 00454434 ==== 
 * signature: undefined4 __thiscall FUN_00454434(void * this, char * param_1)
 * body: 00454434-004544bb
 */

undefined4 __thiscall FUN_00454434(void *this,char *param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  char *_Str2;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)((int)this + 0xc) <= local_8) {
      FUN_004611f0(s_find_texture_index___texture_<_s_00496ed0);
      return 0;
    }
    uVar1 = FUN_00458570((void *)((int)this + 0x5a),local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      _Str2 = (char *)FUN_00454eb0((void *)((int)this + 0x5a),local_8);
      iVar2 = __strcmpi(param_1,_Str2);
      if (iVar2 == 0) {
        iVar2 = FUN_00454eb0((void *)((int)this + 0x5a),local_8);
        return *(undefined4 *)(iVar2 + 0xd);
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}


