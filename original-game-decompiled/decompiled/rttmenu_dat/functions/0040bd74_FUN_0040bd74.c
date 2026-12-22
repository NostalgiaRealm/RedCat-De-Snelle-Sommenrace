
/* ==== FUN_0040bd74 @ 0040bd74 ==== 
 * signature: bool __cdecl FUN_0040bd74(char * param_1)
 * body: 0040bd74-0040bddd
 */

bool __cdecl FUN_0040bd74(char *param_1)

{
  size_t sVar1;
  size_t in_stack_ffffffbc;
  
  FUN_00423b10((byte *)s_reading_txtbox_tekst_004581e0);
  FUN_0042ce90(9,1,&stack0xffffffbc,(char *)0x40,in_stack_ffffffbc);
  sVar1 = _strlen(&stack0xffffffbc);
  if (sVar1 != 0) {
    _strncpy(param_1,&stack0xffffffbc,0x40);
    *(undefined4 *)(param_1 + 0x41) = DAT_0046dc84;
  }
  else {
    FUN_00423b10((byte *)s_no_text_found_004581f8);
  }
  return sVar1 != 0;
}


