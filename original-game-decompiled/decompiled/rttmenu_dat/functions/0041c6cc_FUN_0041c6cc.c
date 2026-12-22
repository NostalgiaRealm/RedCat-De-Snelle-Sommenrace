
/* ==== FUN_0041c6cc @ 0041c6cc ==== 
 * signature: undefined __stdcall FUN_0041c6cc(void)
 * body: 0041c6cc-0041c758
 */

void FUN_0041c6cc(void)

{
  undefined4 *this;
  undefined4 uVar1;
  int unaff_EBP;
  char *pcVar2;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  pcVar2 = (char *)(unaff_EBP + -0x110);
  this = FUN_00419bff();
  FUN_0041a1fc(this,pcVar2);
  FUN_00419550((void *)(unaff_EBP + -0x134),"ContentFrame",
               (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
               (unaff_EBP + -0x138));
  *(undefined4 *)(unaff_EBP + -4) = 3;
  uVar1 = FUN_00419580((void *)(*(int *)(unaff_EBP + 8) + 0x5a),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(unaff_EBP + -0x134));
  *(undefined4 *)(unaff_EBP + -0x144) = uVar1;
  (**(code **)(**(int **)(unaff_EBP + -0x144) + 0x20))(unaff_EBP + -0x110);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00408490((void *)(unaff_EBP + -0x134));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


