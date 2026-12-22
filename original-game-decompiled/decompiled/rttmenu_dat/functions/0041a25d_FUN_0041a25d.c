
/* ==== FUN_0041a25d @ 0041a25d ==== 
 * signature: size_t __thiscall FUN_0041a25d(void * this, int param_1, char * param_2, int param_3)
 * body: 0041a25d-0041a475
 */

size_t __thiscall FUN_0041a25d(void *this,int param_1,char *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  uint local_468 [256];
  uint *local_68;
  undefined1 *local_64;
  uint *local_60;
  uint *local_5c;
  undefined4 local_58 [16];
  undefined4 local_18;
  undefined *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449ca1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004201c0((int)this + 0x51a);
  if (param_1 < iVar1) {
    FUN_00423b10((byte *)s__s__d____Getting_element_at__d_0045fa18);
    FUN_0041af30((void *)((int)this + 0x51a),local_58,param_1);
    local_8 = 0;
    FUN_00423b10((byte *)s__s__d____Got_element_at__d_0045fa64);
    local_18 = 0x400;
    FUN_0043f300(local_468,(uint *)&DAT_0045fa80);
    FUN_00423b10((byte *)s__s__d____Getting_html_caption_0045fab4);
    FUN_00439690(local_58,(LPSTR)local_468,0x3ff);
    FUN_00423b10((byte *)s__s__d____Got_html_caption_0045fb00);
    local_68 = local_468;
    sVar2 = _strlen((char *)local_68);
    local_60 = (uint *)((int)local_68 + sVar2);
    local_14 = &DAT_0045fb1c;
    sVar2 = _strlen(&DAT_0045fb1c);
    local_64 = local_14 + sVar2;
    FUN_00423b10((byte *)s__s__d____Searching_for_<BR>_0045fb50);
    local_5c = (uint *)FUN_0041bcf0((undefined1 *)local_68,(undefined1 *)local_60,local_14,local_64,
                                    FUN_0041adb0);
    FUN_00423b10((byte *)s__s__d____Done_searching_for_<BR>_0045fb9c);
    if ((local_5c == local_60) || (local_5c < local_68)) {
      FUN_0043fed5(param_2,param_3 + -1,&DAT_0045fbd0);
    }
    else {
      *(char *)local_5c = '\0';
      FUN_0043fed5(param_2,param_3 + -1,&DAT_0045fbc0);
    }
    FUN_00423b10((byte *)s_subject_title__s_0045fbd4);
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


