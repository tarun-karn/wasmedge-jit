; example.ll
source_filename = "example"

define i32 @add(i32 %a, i32 %b) {
entry:
  %sum = add i32 %a, %b
  ret i32 %sum
}

define void @hello() {
entry:
  ret void
}

define i32 @main() {
entry:
  %x = call i32 @add(i32 3, i32 4)
  ret i32 %x
}