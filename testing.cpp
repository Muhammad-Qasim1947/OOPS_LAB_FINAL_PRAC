// void deleteTeacher(SeniorTeacher t[], int &n, int id)
// {
//     for (int i = 0; i < n; i++)
//     {
//         if (t[i].getID() == id)
//         {
//             // SHIFT using j inside i-loop
//             for (int j = i; j < n - 1; j++)
//             {
//                 t[j] = t[j + 1];
//             }

//             n--;

//             cout << "Teacher deleted successfully\n";
//             return; // important
//         }
//     }

//     cout << "Teacher not found\n";
// }