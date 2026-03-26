
struct state { unsigned screen:1, status_line:1, mode:1, edit_characters:1, input_mode:2, cursor:1, input_register:1, letters:2; };
struct processor_state { unsigned Z : 1, C : 1, V : 1, : 3, privilege : 2, : 3, T : 1, : 1, memory : 2, : 1 };
