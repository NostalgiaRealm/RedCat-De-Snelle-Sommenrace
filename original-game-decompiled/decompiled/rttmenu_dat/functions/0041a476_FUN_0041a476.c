
/* ==== FUN_0041a476 @ 0041a476 ==== 
 * signature: size_t __thiscall FUN_0041a476(void * this, int param_1, char * param_2, int param_3)
 * body: 0041a476-0041a64a
 */

size_t __thiscall FUN_0041a476(void *this,int param_1,char *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  CHAR local_468 [1024];
  char *local_68;
  undefined1 *local_64;
  char *local_60;
  char *local_5c;
  undefined4 local_58 [16];
  undefined4 local_18;
  undefined *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449cb4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004201c0((int)this + 0x51a);
  if (param_1 < iVar1) {
    FUN_00423b10((byte *)s__s__d____Getting_element_at__d_0045fc14);
    FUN_0041af30((void *)((int)this + 0x51a),local_58,param_1);
    local_8 = 0;
    FUN_00423b10((byte *)s__s__d____Got_element_at__d_0045fc60);
    local_18 = 0x400;
    FUN_0043fed5(local_468,0x400,&DAT_0045fc84);
    FUN_00423b10((byte *)s__s__d____Getting_html_caption_0045fcb4);
    FUN_00439690(local_58,local_468,0x3ff);
    FUN_00423b10((byte *)s__s__d____Got_html_caption_0045fd00);
    local_68 = local_468;
    sVar2 = _strlen(local_68);
    local_60 = local_68 + sVar2;
    local_14 = &DAT_0045fd1c;
    sVar2 = _strlen(&DAT_0045fd1c);
    local_64 = local_14 + sVar2;
    local_5c = (char *)FUN_0041bcf0(local_68,local_60,local_14,local_64,FUN_0041adb0);
    if ((local_5c == local_60) || (local_5c < local_68)) {
      local_68 = local_468;
    }
    else {
      local_68 = local_5c + ((int)local_64 - (int)local_14);
    }
    FUN_0043fed5(param_2,param_3,&DAT_0045fd24);
    sVar2 = _strlen(param_2);
    local_8 = 0xffffffff;
    FUN_0041ade0(local_58);
  }
  else {
    *param_2 = '\0';
    sVar2 = 0;
  }
  ExceptionList = local_10;
  return sVar2;
}


