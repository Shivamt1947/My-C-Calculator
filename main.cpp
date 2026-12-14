#include <gtk/gtk.h>
// #include "gtkbox.h"
#include "mathlibrary.h"

static GtkWidget *First_number;
static GtkWidget *Second_number;

static void on_add_click(GtkButton *, gpointer answer_out)
{
  GtkWidget *answer = GTK_WIDGET(answer_out);
  const char *first =
      gtk_editable_get_text(GTK_EDITABLE(First_number));
  const char *second =
      gtk_editable_get_text(GTK_EDITABLE(Second_number));

  char *end_first = nullptr;
  char *end_second = nullptr;
  gint64 first_int = g_ascii_strtoll(first,&end_first, 10);
  gint64 second_int = g_ascii_strtoll(second, &end_second, 10);

  char result[64]; 
  g_snprintf(result, sizeof result, "Sum: %" G_GINT64_FORMAT,
           first_int + second_int);
gtk_label_set_text(GTK_LABEL(answer), result);
  // g_print("First: %s, Second: %s\n", first, second);
}

static void on_sub_click(GtkButton *, gpointer answer_out)
{
  GtkWidget *answer = GTK_WIDGET(answer_out);
  const char *first =
      gtk_editable_get_text(GTK_EDITABLE(First_number));
  const char *second =
      gtk_editable_get_text(GTK_EDITABLE(Second_number));

  char *end_first = nullptr;
  char *end_second = nullptr;
  gint64 first_int = g_ascii_strtoll(first,&end_first, 10);
  gint64 second_int = g_ascii_strtoll(second, &end_second, 10);

  char result[64]; 
  g_snprintf(result, sizeof result, "Sum: %" G_GINT64_FORMAT,
           first_int - second_int);
gtk_label_set_text(GTK_LABEL(answer), result);
  // g_print("First: %s, Second: %s\n", first, second);
}

static void on_mul_click(GtkButton *, gpointer answer_out)
{
  GtkWidget *answer = GTK_WIDGET(answer_out);
  const char *first =
      gtk_editable_get_text(GTK_EDITABLE(First_number));
  const char *second =
      gtk_editable_get_text(GTK_EDITABLE(Second_number));

  char *end_first = nullptr;
  char *end_second = nullptr;
  gint64 first_int = g_ascii_strtoll(first,&end_first, 10);
  gint64 second_int = g_ascii_strtoll(second, &end_second, 10);

  char result[64]; 
  g_snprintf(result, sizeof result, "Sum: %" G_GINT64_FORMAT,
           first_int * second_int);
gtk_label_set_text(GTK_LABEL(answer), result);
  // g_print("First: %s, Second: %s\n", first, second);
}

static void on_div_click(GtkButton *, gpointer answer_out)
{
  GtkWidget *answer = GTK_WIDGET(answer_out);
  const char *first =
      gtk_editable_get_text(GTK_EDITABLE(First_number));
  const char *second =
      gtk_editable_get_text(GTK_EDITABLE(Second_number));

  char *end_first = nullptr;
  char *end_second = nullptr;
  gint64 first_int = g_ascii_strtoll(first,&end_first, 10);
  gint64 second_int = g_ascii_strtoll(second, &end_second, 10);

  char result[64]; 
  g_snprintf(result, sizeof result, "Sum: %" G_GINT64_FORMAT,
           first_int / second_int);
gtk_label_set_text(GTK_LABEL(answer), result);
  // g_print("First: %s, Second: %s\n", first, second);
}


static void activate (GtkApplication *app,
          gpointer        user_data)
{
  GtkWidget *window;

  GtkIconTheme *icon_theme =
      gtk_icon_theme_get_for_display (gdk_display_get_default ());
  gtk_icon_theme_add_search_path (icon_theme, static_cast<const char *> (user_data));

  window = gtk_application_window_new (app);
  gtk_window_set_title (GTK_WINDOW (window), "Calculator");
  gtk_window_set_icon_name (GTK_WINDOW (window), "my-c-calculator");
  gtk_window_set_default_size (GTK_WINDOW (window), 500, 500);
  gtk_window_maximize (GTK_WINDOW (window));


  GtkWidget* grid = gtk_grid_new();
  gtk_grid_set_column_homogeneous(GTK_GRID(grid), TRUE);
  gtk_grid_set_row_homogeneous(GTK_GRID(grid), TRUE);
  gtk_widget_set_hexpand(grid, TRUE);
  gtk_widget_set_vexpand(grid, TRUE);

  GtkWidget* box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
  gtk_widget_set_halign(box, GTK_ALIGN_FILL);
  gtk_widget_set_valign(box, GTK_ALIGN_FILL);
  gtk_widget_set_margin_start(box, 16);
  gtk_widget_set_margin_end(box, 16);
  gtk_widget_set_margin_top(box, 16);
  gtk_widget_set_margin_bottom(box, 16);

  gtk_grid_attach(GTK_GRID(grid), box, 1, 1, 2, 2);
  gtk_window_set_child(GTK_WINDOW(window), grid);

  gchar *icon_path =
      g_build_filename (static_cast<const char *> (user_data), "my-c-calculator.png", NULL);
  GtkWidget *app_icon = gtk_image_new_from_file (icon_path);
  g_free (icon_path);
  gtk_image_set_pixel_size (GTK_IMAGE (app_icon), 96);
  gtk_widget_set_halign (app_icon, GTK_ALIGN_CENTER);
  gtk_box_append (GTK_BOX (box), app_icon);

  GtkWidget* top_spacer = gtk_box_new(GTK_ORIENTATION_VERTICAL, 0);
  gtk_widget_set_vexpand(top_spacer, TRUE);
  gtk_box_append(GTK_BOX(box), top_spacer);

  GtkWidget* Answer = gtk_label_new("Your text here");
  gtk_box_append(GTK_BOX(box), Answer);

  First_number = gtk_entry_new();
    gtk_entry_set_placeholder_text(GTK_ENTRY(First_number), "Enter your first number");
    gtk_box_append(GTK_BOX(box), First_number);
    
  Second_number = gtk_entry_new();
    gtk_entry_set_placeholder_text(GTK_ENTRY(Second_number), "Enter your second number");
    gtk_box_append(GTK_BOX(box), Second_number);

    GtkWidget* addition = gtk_button_new_with_label("Add (+)");
  g_signal_connect(addition, "clicked", G_CALLBACK(on_add_click), Answer);
  gtk_box_append(GTK_BOX(box), addition);

  
    GtkWidget* subtraction = gtk_button_new_with_label("Subtract (-)");
  g_signal_connect(subtraction, "clicked", G_CALLBACK(on_sub_click), Answer);
  gtk_box_append(GTK_BOX(box), subtraction);

  
    GtkWidget* multiplication = gtk_button_new_with_label("Multiply (*)");
  g_signal_connect(multiplication, "clicked", G_CALLBACK(on_mul_click), Answer);
  gtk_box_append(GTK_BOX(box), multiplication);

  
    GtkWidget* division = gtk_button_new_with_label("Divide (/)");
  g_signal_connect(division, "clicked", G_CALLBACK(on_div_click), Answer);
  gtk_box_append(GTK_BOX(box), division);


  GtkWidget* bottom_spacer = gtk_box_new(GTK_ORIENTATION_VERTICAL, 0);
  gtk_widget_set_vexpand(bottom_spacer, TRUE);
  gtk_box_append(GTK_BOX(box), bottom_spacer);

  gtk_window_present(GTK_WINDOW(window));
}

int
main (int    argc,
      char **argv)
{
  GtkApplication *app;
  int status;

  gchar *program_path = g_find_program_in_path (argv[0]);
  if (program_path == nullptr)
    {
      g_printerr ("Could not locate the running calculator executable.\n");
      return 1;
    }

  gchar *program_directory = g_path_get_dirname (program_path);
  gchar *icon_directory = g_build_filename (program_directory, "icons", NULL);
  gchar *icon_path = g_build_filename (icon_directory, "my-c-calculator.png", NULL);
  if (!g_file_test (icon_path, G_FILE_TEST_IS_REGULAR))
    {
      g_printerr ("Calculator icon file not found: %s\n", icon_path);
      g_free (icon_path);
      g_free (icon_directory);
      g_free (program_directory);
      g_free (program_path);
      return 1;
    }

  app = gtk_application_new ("org.gtk.example", G_APPLICATION_DEFAULT_FLAGS);
  g_signal_connect (app, "activate", G_CALLBACK (activate), icon_directory);
  status = g_application_run (G_APPLICATION (app), argc, argv);
  g_object_unref (app);

  g_free (icon_path);
  g_free (icon_directory);
  g_free (program_directory);
  g_free (program_path);

  return status;
}
