package com.example.myapplication;

import android.os.Bundle;
import android.view.View;
import android.widget.AdapterView;
import android.widget.ArrayAdapter;
import android.widget.Button;
import android.widget.EditText;
import android.widget.ListView;
import android.widget.SeekBar;
import android.widget.TextView;

import androidx.activity.EdgeToEdge;
import androidx.appcompat.app.AlertDialog;
import androidx.appcompat.app.AppCompatActivity;
import androidx.core.graphics.Insets;
import androidx.core.view.ViewCompat;
import androidx.core.view.WindowInsetsCompat;

import java.util.ArrayList;

public class MainActivity extends AppCompatActivity {

    String wybrany_element = "";
    int wiek = 0;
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
        ListView lista = findViewById(R.id.lista);
        ArrayList<String> lista2 = new ArrayList<>();
        lista2.add("Pies");
        lista2.add("Kot");
        lista2.add("Świnka morska");
        Button przycisk_zatwierdz = findViewById(R.id.przycisk);
        EditText dane = findViewById(R.id.dane_wlasciciela);
        EditText cel_wizyty = findViewById(R.id.cel_wizyty);
        EditText czas =findViewById(R.id.godzina_wizyty);
        SeekBar suwak = findViewById(R.id.suwak);
        TextView ile_lat = findViewById(R.id.ile_lat);
        TextView wynik = findViewById(R.id.wynik);
        ArrayAdapter<String> adapter = new ArrayAdapter<>(
                this, android.R.layout.simple_list_item_1,lista2
        );
        lista.setAdapter(adapter);
        suwak.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() {
            @Override
            public void onProgressChanged(SeekBar seekBar, int i, boolean b) {
                ile_lat.setText("Ile ma lat? "+i);
                wiek = i;
            }

            @Override
            public void onStartTrackingTouch(SeekBar seekBar) {

            }

            @Override
            public void onStopTrackingTouch(SeekBar seekBar) {

            }
        });
        lista.setOnItemClickListener(new AdapterView.OnItemClickListener() {
            @Override
            public void onItemClick(AdapterView<?> adapterView, View view, int i, long l) {
                if (i == 0){
                    suwak.setMax(18);
                    wybrany_element = "Pies";
                }
                if (i == 1){
                    suwak.setMax(20);
                    wybrany_element = "Kot";
                }
                if (i == 2){
                    suwak.setMax(9);
                    wybrany_element = "Świnka morska";
                }
            }
        });
        przycisk_zatwierdz.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View view) {
                String dane_wlasciciela = dane.getText().toString();
                String cel = cel_wizyty.getText().toString();
                String czas_w =  czas.getText().toString();
                AlertDialog.Builder alert= new AlertDialog.Builder(MainActivity.this);
                alert.setTitle("Zapisana wizyta");
                alert.setMessage(dane_wlasciciela+" "+wybrany_element+", "+wiek+", "+cel+", "+czas_w);
                alert.setPositiveButton("OK",null);
                alert.show();
                wynik.setText(dane_wlasciciela+" "+wybrany_element+", "+wiek+", "+cel+", "+czas_w);
            }
        });
    }
}