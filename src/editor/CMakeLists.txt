add_library(editor)

target_sources(editor
    PRIVATE
        editor_input.c
        editor_output.c
        editor_insert.c
        editor_command.c
        editor_buffer.c
        editor_init.c
        editor_helper.c

    PUBLIC
        FILE_SET HEADERS
        FILES
            editor.h
)

target_link_libraries(editor
    PUBLIC
        file_io
        rope
        terminal
)
