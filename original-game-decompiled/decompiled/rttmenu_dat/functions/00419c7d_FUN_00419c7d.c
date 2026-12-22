
/* ==== FUN_00419c7d @ 00419c7d ==== 
 * signature: undefined4 __thiscall FUN_00419c7d(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, char * param_4, undefined4 param_5, undefined1 param_6, char * param_7, undefined1 param_8)
 * body: 00419c7d-00419fdf
 */

undefined4 __thiscall
FUN_00419c7d(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined1 param_6,char *param_7,undefined1 param_8)

{
  HANDLE pvVar1;
  int *piVar2;
  void *this_00;
  undefined4 uVar3;
  CHAR *pCVar4;
  int iVar5;
  CHAR local_16c [100];
  undefined1 local_108 [256];
  int local_8;
  
  FUN_0043fed5((undefined1 *)((int)this + 0x12),0xff,&DAT_0045f6ac);
  FUN_0043fed5((undefined1 *)((int)this + 0x112),0xff,&DAT_0045f6b0);
  if (DAT_0045f6a8 != '\0') {
    FUN_00438970(param_4);
  }
  ShowCursor(1);
  FUN_00423b10((byte *)s_Init_cursor_0045f6b4);
  FUN_00438640();
  FUN_00423b10((byte *)s_Init_cursor_done__loading_0045f6c4);
  pvVar1 = FUN_004385a0(s_REDCAT_0045f6e0);
  *(HANDLE *)((int)this + 9) = pvVar1;
  FUN_00423b10((byte *)s_Setting_cursor__lx_0045f6e8);
  FUN_00438760(*(undefined4 *)((int)this + 9));
  FUN_0041a1ad(this,param_6);
  FUN_0041a1c3(this,param_7);
  FUN_0041a1c3(this,s_zb_edu_html_0045f6fc);
  if (DAT_0045f6a8 == '\0') {
    FUN_00423b10((byte *)s__s__d____Loading_chapters_0045f7b8);
    FUN_0041a97c(this,4);
    FUN_00423b10((byte *)s__s__d____Showing_browser_0045f800);
    FUN_00436ff0(*(int *)this);
    FUN_00423b10((byte *)s__s__d____Done_showing_browser_0045f848);
  }
  else {
    FUN_00423b10((byte *)s_Creating_hidden_browser_0045f708);
    piVar2 = FUN_00437280(param_2,0,0,0,0);
    *(int **)((int)this + 4) = piVar2;
    FUN_00423b10((byte *)s_Hidden_browser_on_doc_complete_0045f724);
    FUN_0041a97c(this,4);
    FUN_00423b10((byte *)s__s__d____Building_screen_0045f770);
    piVar2 = FUN_00437280(param_2,0,0,DAT_00463cb8,DAT_00463cbc);
    *(int **)this = piVar2;
  }
  local_16c[0] = '\0';
  iVar5 = 99;
  pCVar4 = local_16c;
  this_00 = (void *)FUN_0041aee0((void *)(*(int *)((int)this + 4) + 0x5a),0);
  FUN_00434100(this_00,pCVar4,iVar5);
  FUN_00423b10((byte *)s__s__d____Title___s__0045f894);
  FUN_004201c0((int)this + 0x51a);
  FUN_00423b10((byte *)s__s__d____Paragraph_collection_co_0045f8d8);
  local_8 = 0;
  while( true ) {
    iVar5 = FUN_004201c0((int)this + 0x51a);
    if (iVar5 <= local_8) break;
    FUN_0041a25d(this,local_8,local_16c,99);
    FUN_00423b10((byte *)s__s__d_____d___s__0045f938);
    local_8 = local_8 + 1;
  }
  FUN_0043fed5(local_108,0x100,(byte *)s__s____s__s_0045f94c);
  FUN_00423b10((byte *)s__s__d____Navigating_to__s_0045f984);
  *(code **)(*(int *)this + 0x4d) = FUN_0041c598;
  (**(code **)(**(int **)this + 0x14))(local_108);
  uVar3 = FUN_00423b10((byte *)s__s__d____Navigation_installed_0045f9cc);
  *(undefined1 *)((int)this + 0xe) = param_8;
  DAT_0045f6a8 = 0;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


