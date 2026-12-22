
/* ==== FUN_0041a72d @ 0041a72d ==== 
 * signature: undefined __stdcall FUN_0041a72d(void)
 * body: 0041a72d-0041a794
 */

void FUN_0041a72d(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00419550((void *)(unaff_EBP + -0x34),"ContentFrame",
               (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
               (unaff_EBP + -0x38));
  *(undefined4 *)(unaff_EBP + -4) = 3;
  uVar1 = FUN_00419580((void *)(**(int **)(unaff_EBP + -0x3c) + 0x5a),
                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(unaff_EBP + -0x34));
  *(undefined4 *)(unaff_EBP + -0x48) = uVar1;
  (**(code **)(**(int **)(unaff_EBP + -0x48) + 0x20))(*(int *)(unaff_EBP + -0x3c) + 0x412);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00408490((void *)(unaff_EBP + -0x34));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


