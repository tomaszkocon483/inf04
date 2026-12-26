package com.example.myapplication;

import android.graphics.Color;
import android.graphics.drawable.ColorDrawable;
import android.os.Bundle;
import android.view.View;
import android.widget.ArrayAdapter;
import android.widget.Button;
import android.widget.EditText;
import android.widget.ListView;

import androidx.activity.EdgeToEdge;
import androidx.appcompat.app.AppCompatActivity;
import androidx.core.graphics.Insets;
import androidx.core.view.ViewCompat;
import androidx.core.view.WindowInsetsCompat;

import java.util.ArrayList;

public class MainActivity extends AppCompatActivity {

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        EdgeToEdge.enable(this);
        setContentView(R.layout.activity_main);
        ViewCompat.setOnApplyWindowInsetsListener(findViewById(R.id.main), (v, insets) -> {
            Insets systemBars = insets.getInsets(WindowInsetsCompat.Type.systemBars());
            v.setPadding(systemBars.left, systemBars.top, systemBars.right, systemBars.bottom);
            return insets;
        });
        Button przycisk_dodaj = findViewById(R.id.przycisk_dodaj);
        EditText nowy_element = findViewById(R.id.nowy_element);
        ListView lista = findViewById(R.id.lista);
        ArrayList<String> lista2 = new ArrayList<>();
        ArrayAdapter<String> adapter = new ArrayAdapter<>(
                this, android.R.layout.simple_list_item_1,lista2
        );
        lista2.add("Zakupy: chleb, masło,ser");
        lista2.add("Do zrobienia: obiad, umyć podłogi");
        lista2.add("weekend: kino, spacer z psem");
        lista.setAdapter(adapter);
        lista.setDivider(new ColorDrawable(Color.parseColor("#DC143C")));
        lista.setDividerHeight(2);
        przycisk_dodaj.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View view) {

                String element = nowy_element.getText().toString();
                lista2.add(element);
                adapter.notifyDataSetChanged();
            }
        });
    }
}