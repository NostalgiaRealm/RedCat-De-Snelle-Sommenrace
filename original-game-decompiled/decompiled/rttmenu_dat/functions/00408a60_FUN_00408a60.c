
/* ==== FUN_00408a60 @ 00408a60 ==== 
 * signature: undefined __cdecl FUN_00408a60(undefined1 param_1)
 * body: 00408a60-00408ad8
 */

void __cdecl FUN_00408a60(undefined1 param_1)

{
  int *extraout_ECX;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  
  FUN_00423b10((byte *)s_Init_Mouse_00455654);
  FUN_00423b10((byte *)s__settting_mouse_type_00455660);
  FUN_004260a0(2);
  FUN_00423b10((byte *)s__linking_anims_to_mouse_cursor_00455678);
  FUN_00426340(0,0,0,unaff_EBP,unaff_retaddr,param_1);
  FUN_00423b10((byte *)s__calling_init_mouse_0045569c);
  FUN_004260f0();
  FUN_00426500(0xf,5,unaff_EBP);
  FUN_004262c0(extraout_ECX);
  FUN_00426200();
  FUN_00423b10((byte *)s_Done_Init_Mouse_004556b4);
  return;
}


